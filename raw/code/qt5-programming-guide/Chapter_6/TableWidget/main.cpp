#include <QApplication>
#include <QTableWidget>
#include <QTableWidgetItem>

int main(int argc, char** argv)
{
	QApplication app(argc, argv);

	QTableWidget* tablewidget = new QTableWidget(3, 4, 0);
        QTableWidgetItem* item1 = new QTableWidgetItem("Item 1");
        QTableWidgetItem* item2 = new QTableWidgetItem("Item 2");
        QTableWidgetItem* item3 = new QTableWidgetItem("Item 3");
        QTableWidgetItem* item4 = new QTableWidgetItem("Item 4");
        tablewidget->setItem(0, 0, item1);
        tablewidget->setItem(0, 1, item2);
        tablewidget->setItem(2, 1, item3);
        tablewidget->setItem(2, 3, item4);

	tablewidget->resize(420, 120);
	tablewidget->show();
	
	return app.exec();
}
