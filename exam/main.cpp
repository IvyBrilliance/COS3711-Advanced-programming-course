#include <QCoreApplication>

class Shape : public QObject {
    Q_OBJECT // added the macro here.
    Q_PROPERTY(int length READ getLength WRITE setLength)
public:
    Shape() : QObject(nullptr), length(0){};

    Shape(int len);
    // add destructo:
    virtual ~Shape() = default; // defalut coz we dont need to change anything

    // had to convert to string, and the number too:
    virtual QString toString() const{
        QString lengthAsString = QString::number(length);
            QString mystring = "the length of the shape is :" + lengthAsString ;
        return mystring;
    };
private:
    int length;
};


class Circle: public Shape
{
    Q_OBJECT
    Q_PROPERTY(int radius READ getRadius WRITE setRadius)

public:
    Circle(): Shape(), radius(0){} //

    Circle(int radius);
    QString toString() const override{ // override
        QString radiusOFCircle = QString::number(radius);
        QString mystring = "the radius of the circle is :" + radiusOFCircle ;
        return mystring;
    };
    double getCircumference() const;

private:
    int radius;
};

// what am i function:
QString whatAmI(Shape* shape){ // Takes the ref or the shape pointer
    const QMetaObject* meta = shape->metaObject();
    return meta->className();
}

QStringListModel *model = new QStringListModel();
// use an appropriate view class:
2. QListView* = new QListView(); //
// link the model and view:
3. view->setModel(model);
7.QModelIndex index = model->index(row, 0);
QString data("Data to be added");
int row = model->rowCount();
model->insertRow(row);
QModelIndex index = model->index(row, 0); //find the required index
// update the model:
model->setData(index, data, ) // i forgot the resto of the code

connect(model, SIGNAL( dataCahanged(QModelIndex, QModelIndex, QList<int>)),
               this, SLOT(updateModel()));


int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    return a.exec();
}














