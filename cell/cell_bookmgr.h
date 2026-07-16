#ifndef CELL_BOOKMGR_H
#define CELL_BOOKMGR_H

#include <QWidget>
#include <QStandardItemModel>
#include "../globalData.h"

namespace Ui {
class Cell_Bookmgr;
}

class Cell_Bookmgr : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Bookmgr(QWidget *parent = nullptr);
    ~Cell_Bookmgr();

    // 根据搜索类型初始化窗口，默认参数(模糊搜索适配正常展示所有图书，空的搜索关键词确保搜索框不输入也可以显示表格)
    void initPage(SearchType type = fuzzy, QString searchKey="");  // 默认初始化展示所有图书

    void clearSearchBox();  // 清空搜索框

private slots:
    void on_add_bookBtn_clicked();     // 增加图书

    void on_update_bookBtn_clicked();  // 修改图书

    void on_delete_bookBtn_clicked();  // 删除图书

    void on_load_booksBtn_clicked();   // 导入图书

    void on_search_books_textChanged(const QString &arg1);

private:
    Ui::Cell_Bookmgr *ui;

    QStandardItemModel m_model;
};

#endif // CELL_BOOKMGR_H
