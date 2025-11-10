#include <iostream>
#include <cmath>
using namespace std;

class Point {
public:
    double x, y;
    Point() : x(0), y(0) {}
    Point(double x, double y) : x(x), y(y) {}
};

class Segment {
public:
    Point a, b;
    Segment() : a(Point()), b(Point()) {}
    Segment(Point a, Point b) : a(a), b(b) {}
    double longueur() const {
        return sqrt((b.x - a.x)*(b.x - a.x) + (b.y - a.y)*(b.y - a.y));
    }
};

class Triangle {
public:
    Point a, b, c;
    Triangle() : a(Point()), b(Point()), c(Point()) {}
    Triangle(Point a, Point b, Point c) : a(a), b(b), c(c) {}
    double perimetre() const {
        Segment ab(a,b), bc(b,c), ca(c,a);
        return ab.longueur() + bc.longueur() + ca.longueur();
    }
};
