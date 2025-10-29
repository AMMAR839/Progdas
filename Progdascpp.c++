#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double PI = acos(-1.0);

// a) Jarak dua titik (x1, y1) dan (x2, y2)
double distance(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}

// b) Radius lingkaran dari pusat (cx, cy) dan titik pada lingkaran (px, py)
double radius(double cx, double cy, double px, double py) {
    return distance(cx, cy, px, py);
}

// c) Keliling lingkaran
double circumference(double r) {
    return 2.0 * PI * r;
}

// d) Luas lingkaran
double area(double r) {
    return PI * r * r;
}

int main() {
    double cx, cy, px, py;
    cout << "Masukkan pusat lingkaran (cx,cy):\n";
    cout << "Masukkan titik cx pada lingkaran (cx,cy):\n";
    if (!(cin >> cx )) return 0;
    cout << "Masukkan titik cy pada lingkaran (cx,cy):\n";
    if (!(cin >> cy )) return 0;
    cout << "Masukkan titik px pada lingkaran (px,py):\n";
    if (!(cin >> px )) return 0;
    cout << "Masukkan titik py pada lingkaran (px,py):\n";
    if (!(cin >> py )) return 0;

    double r = radius(cx, cy, px, py);
    double d = 2.0 * r;
    double c = circumference(r);
    double a = area(r);

    cout << fixed << setprecision(4);
    cout << "\nHasil:\n";
    cout << "Radius        : " << r << '\n';
    cout << "Diameter      : " << d << '\n';
    cout << "Circumference : " << c << '\n';
    cout << "Area          : " << a << '\n';

    return 0;
}
