#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

double distance(double x1, double y1, double x2, double y2);
double radius(double cx, double cy, double x, double y);
double circumference(double r);
double area(double r);

int main() {
    double centerX, centerY, pointX, pointY;
    double r, d, c, a;

    cout << "Center of circle (x y): ";
    cin >> centerX >> centerY;

    cout << "Point on circle (x y): ";
    cin >> pointX >> pointY;

    r = radius(centerX, centerY, pointX, pointY);
    d = 2 * r;
    c = circumference(r);
    a = area(r);

    cout << "---------------------------------" << endl;
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Circumference: " << c << endl;
    cout << "Area: " << a << endl;
    return 0;
}

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double cx, double cy, double x, double y) {
    return distance(cx, cy, x, y);
}

double circumference(double r) {
    return 2 * PI * r;
}

double area(double r) {
    return PI * pow(r, 2);
}