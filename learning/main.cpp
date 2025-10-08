#include<QApplication>
#include<QLabel>
int main(int argc,char* argv[])
{
    QApplication app(argc,argv);
    QLabel *lable =new QLabel("Ramanand");
    lable->setWindowTitle("My App");
    lable->resize(400,400);
    lable->show();

    return app.exec();

}
