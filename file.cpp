#include<iostream>
using namespace std;

class Shape{
private:
    double radius;
    double length;
    double breadth;
    double base;
    double height;
    double tside1;
    double tside2;
public:
    void setCircle(double r){
        radius=r;
    }
    void setRectangle(double l, double br){
        length=l;
        breadth=br;
    }
    void setTriangle(double ba, double h, double s1, double s2, double s3){
        base=ba;
        height=h;
        tside1=s1;
        tside2=s2;
    }
    double getCircle(){
        return radius;
    }
    double getRectangle(){
        return length, breadth;
    }
    double getTriangle(){
        return base, height, tside1, tside2;
    }
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void display() const = 0;
    virtual string name() const = 0;
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    inline double area() const override { return 3.14 * radius * radius; }
    inline double perimeter() const override { return 2 * 3.14 * radius; }
    void display() const override {
        cout << "Circle r=" << radius << " Area=" << area()
             << " Perimeter=" << perimeter() << endl;
    }
    string name() const override { return "Circle"; }
};
class Rectangle : public Shape {
    double length, breadth;
public:
    Rectangle(double l, double br) : length(l), breadth(br) {}
    inline double area() const override { return length * breadth; }
    inline double perimeter() const override { return 2 * (length + breadth); }
    void display() const override {
        cout << "Rectangle l=" << length << ", br=" << breadth << " Area="
             << area() << " Perimeter=" << perimeter() << endl;
    }
    string name() const override { return "Rectangle"; }
};

class Triangle : public Shape {
    double h, ba, s1, s2;
public:
    Triangle(double h_, double ba_, double s1_, double s2_) : h(h_), ba(ba_), s1(s1_), s2(s2_) {}
    inline double perimeter() const override { return ba + s1 + s2; }
    double area() const override {
        return 0.5*ba*h;
    }
    void display() const override {
        cout << "Triangle s1=" << s1 << ", ba=" << ba << ", s2=" << s2 << " ,h=" << " Area="
             << area() << " Perimeter=" << perimeter() << endl;
    }
    string name() const override { return "Triangle"; }
};

int main(){
    Circle c1(3);
    c1.display();
    
    Rectangle r1(4,3);
    r1.display();

    Triangle t1(4, 3, 5, 3);
    t1.display();
}