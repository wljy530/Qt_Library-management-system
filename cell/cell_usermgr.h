#ifndef CELL_USERMGR_H
#define CELL_USERMGR_H

#include <QWidget>
#include <QStandardItemModel>

namespace Ui {
class Cell_Usermgr;
}

class Cell_Usermgr : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Usermgr(QWidget *parent = nullptr);
    ~Cell_Usermgr();

    void initPage(QString searchKey = "");  // 初始化窗口，默认参数确保搜索框不输入也可以显示表格

    void clearSearchBox();  // 清空搜索框

private slots:
    void on_import_userBtn_clicked();  // 导入用户

    void on_delete_userBtn_clicked();  // 删除用户

    void on_search_user_textChanged(const QString &arg1);

private:
    Ui::Cell_Usermgr *ui;

    QStandardItemModel m_model;
};

#endif // CELL_USERMGR_H
