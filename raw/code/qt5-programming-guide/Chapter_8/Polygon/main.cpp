#include <QPainter>
#include <QWidget>
#include <QApplication>

class Paint : public QWidget
{
public:
    Paint(){ resize(200,200); };

private:
    void paintEvent( QPaintEvent* );
    QPainter *paint;
};

void Paint::paintEvent( QPaintEvent* )
{
  paint = new QPainter;
  static const QPoint points[6] = {
	QPoint(20, 20),
	QPoint(20, 90),
	QPoint(90, 80),
	QPoint(80, 160),
	QPoint(160, 80),
	QPoint(80, 20)
  };

  paint->begin( this );

  paint->setPen( QPen(Qt::blue, 5, Qt::SolidLine ) );

  paint->drawPolygon(points, 6, Qt::WindingFill);
  
  paint->end();
}

int main(int argc, char** argv)
{
  QApplication app(argc, argv);

  Paint p;

  p.show();

  return app.exec();
}
