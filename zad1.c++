#include <iostream>
#include <cmath>

using namespace std;

double distance(int x1, int y1, int x2, int y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main() {
    int x1, y1, x2, y2, x3, y3;

    cout << "enter the first point (x1 y1): ";
    cin >> x1 >> y1;

    cout << "enter the second point (x2 y2): ";
    cin >> x2 >> y2;

    cout << "enter the third point (x3 y3): ";
    cin >> x3 >> y3;

    int one_line = x1*(y2 - y3) + x2*(y3 - y1) + x3*(y1 - y2);

    if (one_line == 0) {
        cout << "the points can't form a triangle." << endl;
    } else {

        double a = distance(x1, y1, x2, y2);
        double b = distance(x2, y2, x3, y3);
        double c = distance(x3, y3, x1, y1);

        double perimeter = a + b + c;
        double s = perimeter / 2;

        double area = sqrt(s * (s - a) * (s - b) * (s - c));
        cout << "the points can form a triangle." << endl;
        cout << "Perimeter: " << perimeter << endl;
        cout << "Area: " << area << endl;
    }

    return 0;
}
