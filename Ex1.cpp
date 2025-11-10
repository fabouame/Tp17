#include <iostream>
using namespace std;

class Point3D {
    double x, y, z;
public:
    Point3D(double x_, double y_, double z_) : x(x_), y(y_), z(z_) {}
    double getX() { return x; }
    double getY() { return y; }
    double getZ() { return z; }
};

int main() {
    Point3D p1(1.0, 2.0, 3.0);
    Point3D p2(4.0, 5.0, 6.0);
    cout << "P1: (" << p1.getX() << ", " << p1.getY() << ", " << p1.getZ() << ")" << endl;
    cout << "P2: (" << p2.getX() << ", " << p2.getY() << ", " << p2.getZ() << ")" << endl;
    return 0;
}
