#include "dlg_datarecover.h"
#include "ui_dlg_datarecover.h"
#include "lib/m_sql.h"
#include <QMessageBox>

Dlg_DataRecover::Dlg_DataRecover(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_DataRecover)
{
    ui->setupUi(this);

    QStringList files = SqlMgr::getInstance()->getBackupFiles();
    if(files.isEmpty()){
        ui->label->setText("暂无备份");
        ui->btn_yes->setEnabled(false);
    }else{
        ui->comboBox->addItems(files);
    }
}

Dlg_DataRecover::~Dlg_DataRecover()
{
    delete ui;
}


void Dlg_DataRecover::on_btn_yes_clicked()
{
    QString filePath = ui->comboBox->currentText();
    auto it = QMessageBox::question(this,"警告","您即将恢复数据为此存档，可能会导致当前未保存的数据丢失，要继续吗？",QMessageBox::Yes|QMessageBox::No);
    QString error;
    if(it == QMessageBox::Yes){
        if(SqlMgr::getInstance()->restoreDatabase(filePath,error)){
            QMessageBox::information(this,"提示","操作成功");
            accept();
        }else{
            QMessageBox::warning(this,"失败", "恢复失败：" + error);
        }
    }
}

void Dlg_DataRecover::on_btn_no_clicked()
{
    reject();
}

