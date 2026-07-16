#include "m_sql.h"
#include <QDebug>
#include <QSqlError>
#include <QFile>
#include <QDir>
#include <QDateTime>
#include <QCoreApplication>
#include <QSqlRecord>
#include <QMessageBox>

SqlMgr* SqlMgr::instance = nullptr;  // 单例对象在此定义初始化

SqlMgr::SqlMgr() {}

SqlMgr::~SqlMgr()  // 析构函数关闭数据库
{
    if(m_db.isOpen())
        m_db.close();
}

void SqlMgr::delpointer()  // 手动释放静态指针
{
    if(instance != nullptr)
    {
        delete instance;
        instance = nullptr;
    }
}

void SqlMgr::init()  // 连接数据库
{
    // 打印当前环境支持的所有数据库驱动
    qDebug() << "可用驱动列表:" << QSqlDatabase::drivers();

    // 检查 QMYSQL 是否在列表中
    if (QSqlDatabase::drivers().contains("QMYSQL")) {
        qDebug() << "成功！QMYSQL 驱动已加载，可以开始连接数据库了。";
    } else {
        qDebug() << "失败。请检查 libmysql.dll 是否确实在编译器 bin 目录下。";
    }

    m_db=QSqlDatabase::addDatabase("QMYSQL");  //添加一个MYSQL实例
    m_db.setHostName("localhost");
    m_db.setDatabaseName("trybookmgr");
    m_db.setUserName("root");
    m_db.setPassword("123456");

    if(m_db.open())
        qDebug() << "数据库连接成功" ;
    else
        qDebug() << m_db.lastError().text();
}

int SqlMgr::getMaxId(QString table, QString fieldId)  // 获取对应表当前最大id
{
    QSqlQuery q(m_db);
    QString strsql = QString(R"(
       SELECT IFNULL(MAX(%1), 0) FROM %2;
    )").arg(fieldId, table);

    if(!q.exec(strsql))
    {
        qDebug() << "返回最大可取 id 失败：" << q.lastError().text();
        return 0;
    }

    if(q.next())
    {
        return q.value(0).toInt();
    }

    return 0;
}

bool SqlMgr::have_user(QString username)  // 检测是否有此账号(防止重复注册)
{
    QSqlQuery q(m_db);
    QString strsql = "SELECT username FROM user WHERE username = ?";

    //防止sql注入:prepare+abbbindvalue
    q.prepare(strsql);
    q.addBindValue(username);

    bool result=q.exec();
    if(!result)
    {
        qDebug()<<"账号查询操作执行失败"<<q.lastError().text();
        return true;
    }

    if(q.next())
    {
        qDebug()<<"账号已存在";
        return true;
    }
    else{
        qDebug() << "账号不存在，可以注册";
        return false;
    }
}

bool SqlMgr::save_user(QString newuser, QString password, QString college, QString clas, QString identify)  // 注册用户
{
    QSqlQuery q(m_db);
    QString strsql = R"(
          INSERT INTO user (username, password, college, class, identify)
          VALUES (:username, :password, :college, :class, :identify)
    )";

    // 预处理
    q.prepare(strsql);
    q.bindValue(":username", newuser);
    q.bindValue(":password", password);
    q.bindValue(":college", college);
    q.bindValue(":class", clas);
    q.bindValue(":identify", identify);

    // 插入
    bool result=q.exec();
    if(!result)
    {
        qDebug()<<"保存失败QAQ，原因："<<q.lastError().text();
        return false;
    }
    else
    {
        qDebug()<<"新用户注册成功！！！";
        return true;
    }
}

bool SqlMgr::try_login(QString username, QString password, int &userid)  // 将账号密码与数据库信息进行比对，并返回用户id(登录界面)
{
    QSqlQuery q(m_db);
    QString strsql = R"(
          SELECT userid FROM user
          WHERE username = :username AND password = :password
    )";

    //防注入
    q.prepare(strsql);
    q.bindValue(":username", username);
    q.bindValue(":password", password);

    //执行语句
    bool result = q.exec();
    if(!result){
        qDebug()<<"登录查询失败QAQ,原因："<<q.lastError().text();
        return false;
    }

    //查询信息是否存在
    if(q.next())
    {
        //从当前这条记录里，取出 userid 的数据，然后把它变成整数 int。
        userid=q.value("userid").toInt();
        qDebug()<<"查到该用户了！！！";
        return true;
    }
    else
    {
        qDebug()<<"未查到该用户QAQ";
        return false;
    }
}

QVector<stUser> SqlMgr::fuzzyGetUsers(QString field, QString searchKey)  // 模糊搜索(用户id、用户名、密码、学院、班级、身份) (用户管理界面)
{
    QSqlQuery q(m_db);
    QString strsql = QString(R"(
          SELECT * FROM user
          WHERE %1 LIKE :key
    )").arg(field);

    q.prepare(strsql);
    q.bindValue(":key", "%" + searchKey + "%");  // 模糊搜索(前后加 % )

    QVector<stUser> vec;
    bool result = q.exec();
    if(!result)
    {
        qDebug() << q.lastError().text();
    }
    else
    {
        while(q.next())
        {
            vec.append(stUser(q));
        }
    }

    return vec;
}

bool SqlMgr::delete_user(int userid)  // 根据用户id删除用户 (用户管理界面)
{
    QSqlQuery q(m_db);
    QString strsql ="DELETE FROM user WHERE userid = :id";

    q.prepare(strsql);
    q.bindValue(":id", userid);

    bool result=q.exec();
    if(!result)
    {
        qDebug() <<"删除用户信息失败，原因："<< q.lastError().text();
        return false;
    }
    else{
        qDebug() <<"成功删除用户！！！"<< userid;
        return true;
    }
}

bool SqlMgr::isUsing_user(int userid)  // 判断用户是否存在于userrecord表和reverse表中
{
    QSqlQuery q(m_db);
    QString sql = R"(
        SELECT 1 FROM userrecord
        WHERE userrecord.userid = :userid
        UNION
        SELECT 1 FROM reverse
        WHERE reverse.userid = :userid
        LIMIT 1;
    )";
    q.prepare(sql);
    q.bindValue(":userid", userid);
    if(!q.exec())
    {
        qDebug()<<"判断操作执行失败，原因"<<q.lastError().text();
        return true;
    }
    if(q.next())
    {
        qDebug()<<"用户在userrecord、reverse表中有数据,无法执行删除";
        return true;
    }
    else
    {
        qDebug()<<"用户在userrecord、reverse表中无数据,可以！！执行删除";
        return false;
    }
}

bool SqlMgr::add_users(QVector<stUser> userdatas)  // 添加用户 (用户管理界面)
{
    //判断导入容器是否为空
    if(userdatas.isEmpty())
    {
        qDebug() <<"批量插入失败，导入用户信息为空QAQ";
        return false;
    }

    QSqlQuery q(m_db);
    //开启数据库事务
    if(!m_db.transaction())
    {
        qDebug() << "开启事务失败：" << q.lastError().text();
        return false;
    }

    QString strsql=R"(
          INSERT INTO user (userid, username, password, college, `class`, identify)
          VALUES (:userid, :username, :password, :college, :class, :identify)
    )";

    q.prepare(strsql);

    //循环批量插入
    bool result=true;
    for(int i=0; i<userdatas.size(); i++)
    {
        int newId = getMaxId("user", "userid") + 1;

        stUser user = userdatas[i];
        q.bindValue(":userid", newId);
        q.bindValue(":username", user.username);
        q.bindValue(":password", user.password);
        q.bindValue(":college", user.college);
        q.bindValue(":class", user.clas);
        q.bindValue(":identify", user.identify);
        //单条插入
        if(!q.exec())
        {
            qDebug() << "单条插入失败，用户ID："<<user.userid<<" 错误：" << q.lastError().text();
            result=false;
            break;
        }
    }

    //事务提交,事务内所有 SQL 全部执行无错误时调用，把内存里所有修改一次性正式写入 MySQL 数据库永久保存
    if(result)
    {
        m_db.commit();
        qDebug() << "批量插入全部成功!!!";
        return true;
    }
    //事务回滚,撤销本次事务内所有已经执行的 SQL 操作，数据库完全恢复到开启事务之前的状态，不会留下任何插入失败的脏数据
    else
    {
        m_db.rollback();
        qDebug() << "批量插入异常，全部数据回滚完成";
        return false;
    }
}

bool SqlMgr::operate_book(QVector<stBook> book,int operate)  //操作图书：operate为 -1 增加图书，否则修改对应编号的图书信息
{
    //判断导入容器是否为空
    if(book.isEmpty())
    {
        qDebug() <<"操作失败，导入图书信息为空QAQ";
        return false;
    }
    QSqlQuery q(m_db);

    if(!m_db.transaction())  //开启数据库事务
    {
        qDebug() << "开启事务失败：" << q.lastError().text();
        return false;
    }
    bool result=true;

    if(operate == -1)  // 增加图书
    {
        // 插入图书
        QString strsql = R"(
              INSERT INTO book (bookid, bookname, author, price, type1, type2,type3,stock)
              VALUES (:bookid, :bookname, :author, :price, :type1, :type2,:type3,:stock)
        )";
        q.prepare(strsql);
        // 循环批量插入
        for(int i=0;i<book.size(); i++)
        {
            int newId = SqlMgr::getInstance()->getMaxId("book", "bookid") + 1;

            stBook b = book[i];
            q.bindValue(":bookid", newId);
            q.bindValue(":bookname", b.bookname);
            q.bindValue(":author",  b.author);
            q.bindValue(":price", b.price);
            q.bindValue(":type1", b.type1);
            q.bindValue(":type2",  b.type2);
            q.bindValue(":type3",  b.type3);
            q.bindValue(":stock",  b.stock);
            // 单条插入
            if(!q.exec())
            {
                qDebug() << "单条插入失败，书id："<<b.bookid<<" 错误：" << q.lastError().text();
                result=false;
                break;
            }
        }
    }
    else  // 修改图书
    {
        QString sql = R"(
              UPDATE book SET
                bookname = :bookname,
                author = :author,
                price = :price,
                type1 = :type1,
                type2 = :type2,
                type3 = :type3,
                stock = :stock
              WHERE bookid = :bookid
        )";

        q.prepare(sql);
        for(int i=0;i<book.size(); i++)
        {
            stBook b = book[i];
            q.bindValue(":bookname", b.bookname);
            q.bindValue(":author",   b.author);
            q.bindValue(":price",    b.price);
            q.bindValue(":type1",    b.type1);
            q.bindValue(":type2",    b.type2);
            q.bindValue(":type3",    b.type3);
            q.bindValue(":stock",    b.stock);
            q.bindValue(":bookid",   operate);
            //单条插入
            if(!q.exec())
            {
                qDebug() << "单条修改失败，书id："<< operate <<" 错误：" << q.lastError().text();
                result=false;
                break;
            }
        }

    }
    //事务提交,事务内所有 SQL 全部执行无错误时调用，把内存里所有修改一次性正式写入 MySQL 数据库永久保存。
    if(result)
    {
        m_db.commit();
        qDebug() << "插入/修改图书全部成功!!!";
        return true;
    }
    //事务回滚,撤销本次事务内所有已经执行的 SQL 操作，数据库完全恢复到开启事务之前的状态，不会留下任何插入失败的脏数据
    else
    {
        m_db.rollback();
        qDebug() << "插入/修改图书异常，全部数据回滚完成";
        return false;
    }
}

bool SqlMgr::isUsing_book(int bookid)  // 判断图书是否存在于userrecord表和reverse表中
{
    QSqlQuery q(m_db);
    QString sql = R"(
        SELECT 1 FROM userrecord WHERE userrecord.bookid = :bookid
        UNION
        SELECT 1 FROM reverse WHERE reverse.bookid = :bookid
        LIMIT 1;
    )";
    q.prepare(sql);
    q.bindValue(":bookid", bookid);
    if(!q.exec()){
        qDebug()<<"判断操作执行失败，原因"<<q.lastError().text();
        return true;
    }
    if(q.next()){
        qDebug()<<"图书在userrecord、reverse表中有数据,无法执行删除";
        return true;
    }
    else{
        qDebug()<<"图书在userrecord、reverse表中无数据,可以！！执行删除";
        return false;
    }
}

QVector<stBook> SqlMgr::getBooks(SearchType type, QString field, QString searchKey)  // 模糊搜索(ISBN编号、书名、价格、作者、类型、库存) (图书管理界面)
{
    QSqlQuery q(m_db);
    QString strsql;

    if(SearchType::fuzzy == type)  // 模糊搜索
    {
        strsql = QString(R"(
          SELECT * FROM book
          WHERE %1 LIKE :key
        )").arg(field);
        q.prepare(strsql);
        q.bindValue(":key", "%" + searchKey + "%");  // 模糊搜索(前后加 % )
    }

    if(SearchType::precise == type)  // 根据图书编号精确搜索
    {
        strsql = R"(
          SELECT * FROM book
          WHERE bookid = :bookid
        )";
        q.prepare(strsql);
        q.bindValue(":bookid", field.toInt());
    }

    QVector<stBook> vec;
    bool result = q.exec();
    if(!result)
    {
        qDebug() << q.lastError().text();
    }
    else
    {
        while(q.next())
        {
            vec.append(stBook(q));
        }
    }

    return vec;
}

bool SqlMgr::delete_book(int bookid)  //根据图书id删除图书（图书管理界面）
{
    QSqlQuery q(m_db);

    QString sql = R"(
       DELETE FROM book
       WHERE bookid = :bookid
    )";
    q.prepare(sql);
    q.bindValue(":bookid", bookid);

    if(!q.exec())
    {
        qDebug()<<"删除图书信息失败QAQ";
        return false;
    }
    else
    {
        qDebug()<<"删除图书信息成功！！";
        return true;
    }
}

// 模糊搜索(借阅编号、用户ID、用户名、密码、学院、班级、身份、ISBN编号、书名、作者、价格、库存、借阅时间、归还时间)
QVector<QStringList> SqlMgr::getRecord(QString field, QString searchKey)
{
    QString strsql = QString(R"(
            SELECT record.recordid, user.userid,
              user.username, user.password,
              user.college, user.class,
              user.identify, book.bookid,
              book.bookname, book.author,
              book.price, book.type1,
              book.type2, book.type3,
              book.stock, record.borrowtime,
              record.returntime FROM record
            INNER JOIN user
              ON record.userid = user.userid
            INNER JOIN book
              ON record.bookid = book.bookid
            WHERE %1 LIKE :key
    )").arg(field);
    QSqlQuery q(m_db);
    q.prepare(strsql);
    q.bindValue(":key", "%" + searchKey + "%");

    QVector<QStringList> tabData;  // 获取表数据
    bool result = q.exec();
    if(!result)
    {
        qDebug() << q.lastError().text();
    }
    else
    {
        int columnum = q.record().count();
        while(q.next())
        {
            QStringList list;
            for(int i=0; i<columnum; i++)
            {
                if(q.record().fieldName(i)=="borrowtime" || q.record().fieldName(i) == "returntime")
                {
                    list << q.value(i).toDateTime().toString("yyyy年MM月dd日 hh:mm:ss ddd");
                    continue;
                }
                list << q.value(i).toString();
            }
            tabData.append(list);
        }
    }

    return tabData;
}

void SqlMgr::clearRecord()  // 清空借阅记录
{
    QSqlQuery q(m_db);

    // 检查未归还记录
    if (!q.exec("SELECT COUNT(*) FROM record WHERE returntime IS NULL"))
    {
        qDebug() << "查询未归还记录失败：" << q.lastError().text();
        return;
    }

    q.next();
    int unreturnedCount = q.value(0).toInt();

    if (unreturnedCount > 0)
    {
        QMessageBox::critical(nullptr, "失败", QString("有 %1 条记录未归还，无法清空！").arg(unreturnedCount));
        return;
    }

    m_db.transaction();

    // 清空表
    if (!q.exec("DELETE FROM record"))
    {
        qDebug() << "清空失败：" << q.lastError().text();
        m_db.rollback();
    }

    // 重置自增ID
    if (!q.exec("ALTER TABLE record AUTO_INCREMENT = 1"))
    {
        qDebug() << "重置自增ID失败：" << q.lastError().text();
    }

    m_db.commit();

    QMessageBox::information(nullptr, "成功", "已清空所有借阅记录！");
}

bool SqlMgr::delete_record(int recordid)  // 根据借阅记录id删除记录
{
    QSqlQuery q(m_db);
    QString strsql = "DELETE FROM record WHERE recordid = :recordid";
    q.prepare(strsql);
    q.bindValue(":recordid", recordid);

    if(!q.exec())
    {
        qDebug() << q.lastError().text();
        return false;
    }

    return true;
}

RecordStatus SqlMgr::ReturnBookStatus(int recordid)   // 根据借阅记录id判断该记录是否处于已归还(针对 userrecord 表)
{
    QString strsql = "SELECT borrowtime, returntime FROM userrecord WHERE recordid = :recordid";
    QSqlQuery q(m_db);
    q.prepare(strsql);
    q.bindValue(":recordid", recordid);

    bool result = q.exec()&&q.next();
    if(!result)
    {
        qDebug() << q.lastError().text();
        return falseStatus;  // 状态错误
    }
    else
    {
        if(q.value("returntime").isNull())
            return notReturn;  // 未归还

        QDateTime borrowtime = q.value("borrowtime").toDateTime();
        if(borrowtime.addMonths(1) < QDateTime::currentDateTime())
            return returnOverTime;  // 超期归还
        else
            return returnIntime;  // 及时归还
    }
}

bool SqlMgr::add_record(int userid, int bookid)  // 增加借阅记录
{
    QSqlQuery q(m_db);
    if(!m_db.transaction())  //开启数据库事务
    {
        qDebug() << "开启事务失败：" << q.lastError().text();
        return false;
    }
    bool result=true;

    QString strsql1 = R"(
        INSERT INTO record (userid, bookid, borrowtime, returntime)
        VALUES (:userid, :bookid, NOW(), NULL)
    )";
    q.prepare(strsql1);
    q.bindValue(":userid", userid);
    q.bindValue(":bookid", bookid);
    if (!q.exec())
    {
        qDebug() << "插入 record 表失败：" << q.lastError().text();
        result = false;
    }

    QString strsql2 = R"(
        INSERT INTO userrecord (userid, bookid, borrowtime, returntime)
        VALUES (:userid, :bookid, NOW(), NULL)
    )";
    q.prepare(strsql2);
    q.bindValue(":userid", userid);
    q.bindValue(":bookid", bookid);
    if (!q.exec())
    {
        qDebug() << "插入 userrecord 表失败：" << q.lastError().text();
        result = false;
    }

    if(result)
    {
        m_db.commit();
        qDebug() << "record表 和 userrecord表 增加借阅记录成功";
        return true;
    }
    else
    {
        m_db.rollback();
        qDebug() << "增加借阅记录异常，全部数据回滚完成";
        return false;
    }
}

bool SqlMgr::return_book(int bookid, int userid)  // 归还图书，并记录还书时间
{
    QSqlQuery q(m_db);
    bool result = true;
    if(!m_db.transaction())  //开启数据库事务
    {
        qDebug() << "开启事务失败：" << q.lastError().text();
        return false;
    }

    // 归还图书
    QString strsql1 = "UPDATE book SET stock = stock+1 WHERE bookid = :bookid";
    q.prepare(strsql1);
    q.bindValue(":bookid", bookid);
    if(!q.exec())
    {
        qDebug() << q.lastError().text();
        result = false;
    }

    // 记录还书时间
    QString strsql2 = "UPDATE record SET returntime = NOW() WHERE userid = :userid AND bookid = :bookid";
    q.prepare(strsql2);
    q.bindValue(":userid", userid);
    q.bindValue(":bookid", bookid);
    if(!q.exec())
    {
        qDebug() << "record表还书时间更新失败：" << q.lastError().text();
        result = false;
    }

    QString strsql3 = "UPDATE userrecord SET returntime = NOW() WHERE userid = :userid AND bookid = :bookid";
    q.prepare(strsql3);
    q.bindValue(":userid", userid);
    q.bindValue(":bookid", bookid);
    if(!q.exec())
    {
        qDebug() << "userrecord表还书时间更新失败：" << q.lastError().text();
        result = false;
    }

    //事务提交,事务内所有 SQL 全部执行无错误时调用，把内存里所有修改一次性正式写入 MySQL 数据库永久保存。
    if(result)
    {
        m_db.commit();
        qDebug() << "归还图书成功!!!";
        return true;
    }
    //事务回滚,撤销本次事务内所有已经执行的 SQL 操作，数据库完全恢复到开启事务之前的状态，不会留下任何插入失败的脏数据
    else
    {
        m_db.rollback();
        qDebug() << "归还图书异常，全部数据回滚完成";
        return false;
    }
}

QVector<QStringList> SqlMgr::getReverse(QString searchKey)  // 模糊搜索(预约编号、用户ID、用户名、密码、学院、班级、身份、ISBN编号、书名、作者、价格、库存、预约时间)
{
    QString strsql = R"(
            SELECT reverse.reverseid, user.userid,
              user.username, user.password,
              user.college, user.class,
              user.identify, book.bookid,
              book.bookname, book.author,
              book.price, book.type1,
              book.type2, book.type3,
              book.stock, reverse.reversetime
            FROM reverse
            INNER JOIN user
              ON reverse.userid = user.userid
            INNER JOIN book
              ON reverse.bookid = book.bookid
            WHERE reverse.reverseid LIKE :key
              OR book.bookid   LIKE :key
              OR book.bookname LIKE :key
              OR book.author   LIKE :key
              OR book.price    LIKE :key
              OR book.type1    LIKE :key
              OR book.type2    LIKE :key
              OR book.type3    LIKE :key
              OR book.stock    LIKE :key
              OR user.userid   LIKE :key
              OR user.username LIKE :key
              OR user.password LIKE :key
              OR user.college  LIKE :key
              OR user.class    LIKE :key
              OR user.identify LIKE :key
              OR reverse.reversetime LIKE :key
    )";
    QSqlQuery q(m_db);
    q.prepare(strsql);
    q.bindValue(":key", "%" + searchKey + "%");

    QVector<QStringList> tabData;  // 获取表数据
    bool result = q.exec();
    if(!result)
    {
        qDebug() << q.lastError().text();
    }
    else
    {
        int columnum = q.record().count();
        while(q.next())
        {
            QStringList list;
            for(int i=0; i<columnum; i++)
            {
                if(q.record().fieldName(i)=="reversetime")
                {
                    list << q.value(i).toDateTime().toString("yyyy年MM月dd日 hh:mm:ss ddd");
                    continue;
                }
                list << q.value(i).toString();
            }
            tabData.append(list);
        }
    }

    return tabData;
}

void SqlMgr::clearReverse()  // 清空reverse表，并且自增id
{
    QSqlQuery q(m_db);

    m_db.transaction();
    // 清空表
    if (!q.exec("DELETE FROM reverse"))
    {
        qDebug() << "清空失败：" << q.lastError().text();
        m_db.rollback();
    }

    // 重置自增ID
    if (!q.exec("ALTER TABLE reverse AUTO_INCREMENT = 1"))
    {
        qDebug() << "重置自增ID失败：" << q.lastError().text();
    }

    m_db.commit();

    QMessageBox::information(nullptr, "成功", "已清空所有预约记录！");
}

bool SqlMgr::deleteReverse(int reverseid)  // 根据预约记录id删除记录
{
    QSqlQuery q(m_db);
    QString sql = "DELETE FROM reverse WHERE reverseid = :reverseid";
    q.prepare(sql);
    q.bindValue(":reverseid", reverseid);
    if(!q.exec())
    {
        qDebug()<<"删除预约记录失败QAQ";
        return false;
    }
    else
    {
        qDebug()<<"删除预约记录成功！！";
        return true;
    }
}

QString SqlMgr::borrowbook(QString strUserId, QString strBookId) //借阅图书
{
    QSqlQuery q(m_db);

    //检查是否已借阅
    QString checkBorrowSql = QString("select * from userrecord where userid=%1 and bookid=%2").arg(strUserId).arg(strBookId);
    if (q.exec(checkBorrowSql) && q.next())
    {
        return "您已借阅过该图书，请勿重复借阅！"; // 返回错误信息
    }

    // 检查库存（需要查询 book 表）
    QString checkStockSql = QString("select stock from book where bookid=%1").arg(strBookId);
    if (!q.exec(checkStockSql) || !q.next()) {
        return "该图书不存在！";
    }
    int stock = q.value(0).toInt();  // ✅ 改成从 book 表查询
    if (stock <= 0) {
        return "该图书库存不足！";
    }

    //扣减库存
    QString strSql = QString("update book set stock = stock-1 where bookid=%1;").arg(strBookId);
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<< q.lastError().text();
    }

    QDateTime now = QDateTime::currentDateTime();   //获取当前时间
    QString startStr = now.toString("yyyy-MM-dd hh:mm:ss");  // MySQL datetime格式
    QString endStr = now.addDays(10).toString("yyyy-MM-dd hh:mm:ss");

    //插入借阅记录
    QString strSql1 = QString("insert into record VALUES(null, %1, %2, '%3', '%4')")
                          .arg(strUserId)    // userid
                          .arg(strBookId)    // bookid
                          .arg(startStr)     // 借阅时间（字符串加单引号）
                          .arg(endStr);      // 归还时间（字符串加单引号）
    qDebug() << "执行的SQL:" << strSql1;  // ← 加这行，看实际语句
    ret = q.exec(strSql1);

    QString strSql2 = QString("insert into userrecord VALUES(null, %1, %2, '%3', '%4')")
                          .arg(strUserId)    // userid
                          .arg(strBookId)    // bookid
                          .arg(startStr)     // 借阅时间（字符串加单引号）
                          .arg(endStr);      // 归还时间（字符串加单引号）
    qDebug() << "执行的SQL:" << strSql2;  // ← 加这行，看实际语句
    ret = q.exec(strSql2);
    if(!ret)
    {
        qDebug() << "插入失败:" << q.lastError().text();  // ← 加这行
    }
    else
    {
        qDebug() << "插入成功！";  // ← 加这行
    }
    if(!ret)
    {
        qDebug()<< q.lastError().text();
    }
    return QString("");
}

QString SqlMgr::reversebook(QString strUserId, QString strBookId)
{
    QSqlQuery q(m_db);
    //检查图书库存   库存>0时禁止预约
    QString checkStockSql = QString("select stock from book where bookid=%1").arg(strBookId);
    if (!q.exec(checkStockSql) || !q.next())
    {
        return "该图书不存在！";
    }
    int stock = q.value(0).toInt();
    if (stock > 0)
    {
        return "该图书仍有库存，可直接借阅，无需预约！";
    }

    // 检查是否重复预约
    QString checkSql = QString("select * from reverse where userid='%1' and bookid='%2'").arg(strUserId).arg(strBookId);
    if (q.exec(checkSql) && q.next())
    {
        return "您已预约过该图书！";
    }

    //生成格式化时间字符串（MySQL datetime格式）
    QString startStr = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");

    // 修改：插入字段顺序匹配表结构（id, start, bookid, userid），字符串加单引号，数字不加
    QString strSql = QString("insert into reverse VALUES(null, '%1', %2, %3)")
                         .arg(startStr)   // start列
                         .arg(strBookId)  // bookid列
                         .arg(strUserId); // userid列

    bool ret = q.exec(strSql);
    if (!ret) {
        return "预约失败：" + q.lastError().text();
    }
    qDebug() << "执行的预约SQL:" << strSql;
    if (!ret) {
        qDebug() << "预约插入失败:" << q.lastError().text();
        return "预约失败：" + q.lastError().text();
    }

    return ""; // 空字符串=成功
}

QVector<QStringList> SqlMgr::getTop3BorrowedBooks()  // 获取借阅记录中前三名书目
{
    QVector<QStringList> vec;

    QString strSql = R"(
        SELECT
            COUNT(record.bookid) AS borrow_count,
            book.bookid,
            book.bookname,
            book.price,
            book.author,
            book.type1,
            book.type2,
            book.type3,
            book.stock
        FROM record
        JOIN book ON record.bookid = book.bookid
        GROUP BY book.bookid
        ORDER BY borrow_count DESC
        LIMIT 3
    )";

    QSqlQuery q(m_db);
    if (q.exec(strSql))
    {
        while (q.next())
        {
            QStringList row;
            row << q.value("borrow_count").toString();
            row << q.value("bookid").toString();
            row << q.value("bookname").toString();
            row << q.value("price").toString();
            row << q.value("author").toString();
            row << q.value("type1").toString();
            row << q.value("type2").toString();
            row << q.value("type3").toString();
            row << q.value("stock").toString();
            vec.push_back(row);
        }
    }
    else
    {
        qDebug() << "统计高频借阅书目失败：" << q.lastError().text();
    }

    while (vec.size() < 3)
    {
        vec.append({"暂无数据", "暂无数据", "暂无数据", "暂无数据", "暂无数据", "暂无数据", "暂无数据", "暂无数据", "暂无数据"});
    }

    return vec;
}






// 备份数据库：将所有表导出为 CSV 文件
bool SqlMgr::backupDatabase(QString &errorMsg) {
    QDir dir;
    if (!dir.exists("../backup")) dir.mkpath("../backup");

    QString timestamp = QDateTime::currentDateTime().toString("yyyy-MM-dd HH_mm_ss");
    QString backupPath = QCoreApplication::applicationDirPath() + "/../backup/" + timestamp + ".csv";

    QFile file(backupPath);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        errorMsg = "无法创建备份文件";
        return false;
    }

    QTextStream out(&file);
    out.setCodec("UTF-8");  // 使用 UTF-8 编码

    // 备份顺序：user -> book -> record -> reverse（注意外键依赖顺序）
    QStringList tables = {"user", "book", "record", "reverse"};

    for (const QString &tableName : tables) {
        QSqlQuery q(m_db);
        QString strSql = QString("SELECT * FROM %1").arg(tableName);

        if (!q.exec(strSql)) {
            errorMsg = QString("读取表 %1 失败: %2").arg(tableName).arg(q.lastError().text());
            file.close();
            QFile::remove(backupPath);
            return false;
        }

        // 写入表头标记 [表名]
        out << "[" << tableName << "]\n";

        // 写入列名
        QSqlRecord record = q.record();
        QStringList headers;
        for (int i = 0; i < record.count(); ++i) {
            headers << record.fieldName(i);
        }
        out << headers.join(",") << "\n";

        // 写入数据行
        int rowCount = 0;
        while (q.next()) {
            QStringList values;
            for (int i = 0; i < record.count(); ++i) {
                QString val = q.value(i).toString();
                // 处理包含逗号、引号、空格的值，用引号包裹
                if (val.contains(",") || val.contains("\"") || val.contains("\n") || val.contains(" ")) {
                    val = "\"" + val.replace("\"", "\"\"") + "\"";
                }
                values << val;
            }
            out << values.join(",") << "\n";
            rowCount++;
        }
        out << "\n";  // 表之间空行分隔
        qDebug() << QString("备份表 %1: %2 条记录").arg(tableName).arg(rowCount);
    }

    file.close();
    qDebug() << "备份成功:" << backupPath;
    return true;
}

// 恢复数据库：从 CSV 文件导入并清空重建
bool SqlMgr::restoreDatabase(const QString &backupName, QString &errorMsg) {
    QString sourcePath = QCoreApplication::applicationDirPath() + "/../backup/" + backupName;
    sourcePath = QDir::toNativeSeparators(sourcePath);

    if (!QFile::exists(sourcePath)) {
        errorMsg = "备份文件不存在: " + sourcePath;
        return false;
    }

    QFile file(sourcePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        errorMsg = "无法打开备份文件";
        return false;
    }

    QTextStream in(&file);
    in.setCodec("UTF-8");  // 使用 UTF-8 解码

    // 先禁用外键检查，避免清空表时外键约束报错
    QSqlQuery checkQuery(m_db);
    checkQuery.exec("SET FOREIGN_KEY_CHECKS = 0");

    m_db.transaction();  // 开启事务

    // 清空顺序：先清子表，再清父表（record/reverse -> book/user）
    QStringList tablesToClear = {"record", "reverse", "book", "user"};
    for (const QString &table : tablesToClear) {
        QSqlQuery q1(m_db);
        // 使用 DELETE FROM 替代 TRUNCATE，避免外键问题
        if (!q1.exec(QString("DELETE FROM %1").arg(table))) {
            qDebug() << "清空表" << table << "失败:" << q1.lastError().text();
        } else {
            qDebug() << "已清空表:" << table;
        }
    }

    // 重新开启事务用于插入数据
    m_db.commit();
    m_db.transaction();
    QString currentTable;
    QStringList currentHeaders;
    // 插入顺序：user -> book -> record -> reverse
    QStringList insertOrder = {"user", "book", "record", "reverse"};

    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();

        // 跳过空行
        if (line.isEmpty()) continue;

        // 检测表头标记 [表名]
        if (line.startsWith("[") && line.endsWith("]")) {
            currentTable = line.mid(1, line.length() - 2);
            currentHeaders.clear();
            // 读取下一行（列名行）
            if (!in.atEnd()) {
                QString headerLine = in.readLine().trimmed();
                if (!headerLine.isEmpty()) {
                    currentHeaders = parseCSVLine(headerLine);
                }
            }
            qDebug() << "正在恢复表:" << currentTable;
            continue;
        }

        // 跳过没有表名或没有列名的情况
        if (currentTable.isEmpty() || currentHeaders.isEmpty()) continue;

        // 跳过不在插入顺序中的表
        if (!insertOrder.contains(currentTable)) continue;

        // 解析数据行
        QStringList values = parseCSVLine(line);
        if (values.isEmpty()) continue;

        // 构建插入语句，生成正确数量的占位符
        QString placeholders;
        for (int i = 0; i < currentHeaders.size(); ++i) {
            placeholders += "?,";
        }
        placeholders.chop(1);  // 去掉最后一个逗号

        QString strSql = QString("INSERT INTO %1 (%2) VALUES (%3)")
                             .arg(currentTable)
                             .arg(currentHeaders.join(","))
                             .arg(placeholders);

        QSqlQuery q(m_db);
        q.prepare(strSql);

        for (const QString &val : values) {
            q.addBindValue(val);
        }

        if (!q.exec()) {
            errorMsg = QString("插入表 %1 失败: %2").arg(currentTable).arg(q.lastError().text());
            m_db.rollback();
            // 恢复外键检查
            checkQuery.exec("SET FOREIGN_KEY_CHECKS = 1");
            file.close();
            init();  // 重连
            return false;
        }
    }

    m_db.commit();
    // 恢复外键检查
    checkQuery.exec("SET FOREIGN_KEY_CHECKS = 1");
    file.close();

    qDebug() << "恢复成功";
    return true;
}

// 获取备份文件列表
QStringList SqlMgr::getBackupFiles() {
    QDir dir("./../backup");
    // 过滤出所有 .csv 结尾的备份文件，并按时间倒序排列（最新的在前面）
    return dir.entryList(QStringList() << "*.csv", QDir::Files, QDir::Time);
}

// 辅助函数：解析 CSV 行（处理引号包裹的值）
QStringList SqlMgr::parseCSVLine(const QString &line) {
    QStringList result;
    QString current;
    bool inQuotes = false;

    for (int i = 0; i < line.length(); ++i) {
        QChar c = line[i];

        if (inQuotes) {
            if (c == '"') {
                if (i + 1 < line.length() && line[i + 1] == '"') {
                    current += '"';
                    i++;
                } else {
                    inQuotes = false;
                }
            } else {
                current += c;
            }
        } else {
            if (c == '"') {
                inQuotes = true;
            } else if (c == ',') {
                result.append(current);
                current.clear();
            } else {
                current += c;
            }
        }
    }
    result.append(current);
    return result;
}

QString SqlMgr::returnbook(QString strUserId, QString strBookId)
{
    QSqlQuery q(m_db);

    QString strSql = QString("update book set stock = stock+1 where bookid=%1;").arg(strBookId);  //更新指定id的图书数量+1
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<< q.lastError().text();
    }

    strSql = QString( "delete from userrecord where bookid =%1 and userid=%2").arg(strBookId).arg(strUserId);  //还书后删除记录
    ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<< q.lastError().text();
    }
    return QString("");
}

QVector<QStringList> SqlMgr::getUserBorrowRecord(int userId)
{
    QVector<QStringList> vec;
    QSqlQuery q(m_db);
    QString sql = QString(
                      "SELECT r.recordid, r.bookid, b.bookname, r.borrowtime, r.returntime "
                      "FROM userrecord r "
                      "JOIN book b ON r.bookid = b.bookid "
                      "WHERE r.userid = %1").arg(userId);

    if (q.exec(sql)) {
        while (q.next()) {
            QStringList row;
            row << q.value(0).toString()  // 借阅ID
                << q.value(1).toString()  // 图书ID
                << q.value(2).toString()  // 图书名称
                << q.value(3).toDateTime().toString("yyyy-MM-dd hh:mm:ss ddd")  // 借阅时间
                << q.value(4).toDateTime().toString("yyyy-MM-dd hh:mm:ss ddd"); // 截止时间
            vec.append(row);
        }
    } else {
        qDebug() << "查询借阅记录失败：" << q.lastError().text();
    }
    return vec;
}









