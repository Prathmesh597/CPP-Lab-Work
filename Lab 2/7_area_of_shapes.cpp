#include <iostream>
using namespace std;

double areaOfCircle(double r) {
    return 3.14159 * r * r;
}
double areaOfRectangle(double l, double w) {
    return l * w;
}
double areaOfTriangle(double b, double h) {
    return 0.5 * b * h;
}

int main() {
    double radius, length, width, base, height;
    int ch;

    do {
        cout << "\n---- Calculate Area Menu ----\n";
        cout << "1. Area of Circle\n";
        cout << "2. Area of Rectangle\n";
        cout << "3. Area of Triangle\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Enter radius: ";
                cin >> radius;
                cout << "Area of Circle = " << areaOfCircle(radius) << endl;
                break;
            case 2:
                cout << "Enter length and width: ";
                cin >> length >> width;
                cout << "Area of Rectangle = " << areaOfRectangle(length, width) << endl;
                break;
            case 3:
                cout << "Enter base and height: ";
                cin >> base >> height;
                cout << "Area of Triangle = " << areaOfTriangle(base, height) << endl;
                break;
            case 4:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (ch != 4);

    return 0;
}
