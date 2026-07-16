#ifndef M_SQL_H
#define M_SQL_H
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QVariant>
#include "../globalData.h"

class SqlMgr
{
public:
    static SqlMgr* getInstance()  // 获取单例对象
    {
        if(instance==nullptr)
            instance = new SqlMgr();

        return instance;
    }

    static void delpointer();  // 释放单例对象指针

    void init();  // 连接数据库

    int getMaxId(QString table, QString fieldId);  // 获取对应表当前最大id

    // user部分
    bool have_user(QString username);  // 检测是否有此账号(防止重复注册)

    bool save_user(QString newuser,QString password,QString college,QString clas,QString identify);  // 注册用户

    bool try_login(QString username,QString password,int& userid);  // 将账号密码与数据库信息进行比对，并返回用户id (登录界面)

    QVector<stUser> fuzzyGetUsers(QString field, QString searchKey = "");  // 模糊搜索(用户名、学院、班级) (用户管理界面)

    bool delete_user(int userid);  // 根据用户id删除用户 (用户管理界面)

    bool isUsing_user(int userid);  // 判断用户是否存在于userrecord表和reverse表中

    bool add_users(QVector<stUser> userdatas);  // 添加用户 (用户管理界面)

    // book部分
    bool operate_book(QVector<stBook> book, int operate);  // 操作图书(operate为-1就增加图书，否则修改图书信息)

    bool isUsing_book(int bookid);  // 判断图书是否存在于uerrecord表和reverse表中

    // 支持模糊搜索(ISBN编号、书名、作者、类型、库存)和精确搜索(ISBN编号) (图书管理界面)
    // type：搜索类型; field：对应搜索字段; searchKey：搜索关键词
    QVector<stBook> getBooks(SearchType type, QString field, QString searchKey = "");

    bool delete_book(int bookid);  // 根据图书id删除图书 (图书管理界面)

    // record部分
    QVector<QStringList> getRecord(QString field, QString searchKey = "");   // 模糊搜索(借阅编号、用户ID、用户名、密码、学院、班级、身份、ISBN编号、书名、作者、价格、库存、借阅时间、归还时间)

    void clearRecord();  // 清空record表，并且重置自增id

    bool delete_record(int recordid);  // 根据借阅记录id删除记录

    RecordStatus ReturnBookStatus(int recordid);  // 根据借阅记录id判断该记录是否处于已归还(针对userrecord表)

    bool add_record(int userid, int bookid);  // 增加借阅记录

    bool return_book(int bookid, int userid);  // 归还图书，并记录还书时间

    // reverse部分
    QVector<QStringList> getReverse(QString searchKey = "");  // 模糊搜索(预约编号、用户ID、用户名、密码、学院、班级、身份、ISBN编号、书名、作者、价格、库存、预约时间)

    void clearReverse();  // 清空reverse表，并且自增id

    bool deleteReverse(int reverseid);  // 根据预约记录id删除记录

    // User界面
    QString borrowbook(QString strUserId, QString strBookId);

    QString reversebook(QString strUserId, QString strBookId);// 用户预约图书


    QVector<QStringList> getTop3BorrowedBooks();  // 获取借阅记录中前三名书目

    bool backupDatabase(QString &errorMsg);  // 备份数据库：将所有表导出为 CSV 文件

    bool restoreDatabase(const QString &backupName, QString &errorMsg);  // 恢复数据库：从 CSV 文件导入并清空重建

    QStringList getBackupFiles();  // 获取备份文件列表

    QStringList parseCSVLine(const QString &line);  // 辅助函数：解析 CSV 行（处理引号包裹的值）

    QString returnbook(QString strUserId, QString strBookId);  // 待删
    QVector<QStringList> getUserBorrowRecord(int userId);  // 待删
private:
    SqlMgr();
    ~SqlMgr();  // 析构函数关闭数据库对象

    QSqlDatabase m_db;
    static SqlMgr *instance;
};

#endif // M_SQL_H
