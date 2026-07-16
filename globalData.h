#ifndef GLOBALDATA_H
#define GLOBALDATA_H

#include <QString>
#include <QVariant>
#include <QSqlQuery>

// 枚举类型
enum Scene  // 首界面
{
    Exit = 0,      // 退出界面
    Register = 1,  // 注册
    Login = 2,     // 登录
    Back = 3       // 返回上一步
};

enum LoginChoose  // 登录身份选择
{
    Admin = 4,
    User = 5,
};

enum RecordStatus  // 借阅记录状态
{
    falseStatus = -1,     // 错误状态
    returnOverTime = -2,  // 归还但超时
    returnIntime = -3,    // 归还及时
    notReturn = -4        // 没有归还
};

enum SearchType  // 搜索类型
{
    precise = 5,
    fuzzy = 6
};

struct stUser
{
    int userid;
    QString username;
    QString password;
    QString college;
    QString clas;
    QString identify;

    // 输入结构体
    stUser(const QSqlQuery &q)    // 处理sql操作的构造函数
        : userid(q.value("userid").toInt())
        , username(q.value("username").toString())
        , password(q.value("password").toString())
        , college (q.value("college").toString())
        , clas(q.value("class").toString())
        , identify(q.value("identify").toString())
    {}

    stUser(const QStringList &l)  // 处理字符串列表的构造函数(用户导入 CSV 文件部分)
    {
        if(l.size() >= 6)  // 确保有六个数据
        {
            userid   = l[0].toInt();
            username = l[1];
            password = l[2];
            college  = l[3];
            clas     = l[4];
            identify = l[5];
        }
        else
        {
            userid = 0;
            username = password = college = clas = identify ="";
        }
    }

    stUser() {} // 保留默认构造函数

    // 输出结构体
    QVariantList toVariantList() const  // 方便遍历结构体数据
    {
        return { userid, username, password, college, clas, identify };
    }
};

struct stBook
{
    int bookid;
    QString bookname;
    QString author;
    double price;
    QString type1 = "";
    QString type2 = "";
    QString type3 = "";
    int stock = 0;

    // 输入结构体
    stBook(const QSqlQuery &q)    // 处理sql操作的构造函数
        : bookid(q.value("bookid").toInt())
        , bookname(q.value("bookname").toString())
        , author(q.value("author").toString())
        , price(q.value("price").toDouble())
        , type1(q.value("type1").toString())
        , type2(q.value("type2").toString())
        , type3(q.value("type3").toString())
        , stock(q.value("stock").toInt())
    {}

    stBook(const QStringList &l)  // 处理字符串列表的构造函数(用户导入 CSV 文件部分)
    {
        if(l.size() >= 8)  // 确保有八个数据
        {
            bookid   = l[0].toInt();
            bookname = l[1];
            author   = l[2];
            price    = l[3].toDouble();
            type1    = l[4];
            type2    = l[5];
            type3    = l[6];
            stock    = l[7].toInt();
        }
        else
        {
            price = 0.0;
            bookid = stock = 0;
            bookname = author = type1 = type2 = type3 ="";
        }
    }

    stBook() {} // 保留默认构造函数

    // 输出结构体
    QVariantList toVariantList() const  // 方便遍历结构体数据
    {
        return { bookid, bookname, author, price, type1, type2, type3, stock };
    }
};

#endif // GLOBALDATA_H
