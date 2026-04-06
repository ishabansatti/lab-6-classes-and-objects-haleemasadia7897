#include<iostream>
using namespace std;
class Rectangle {
public:
    double length;
    double width;
    double area() {
        return length * width;
    }
};
void compare(Rectangle a, Rectangle b) {
    double area1 = a.area();
    double area2 = b.area();
    if(area1 > area2)
        cout << "Rectangle 1 has larger area." << endl;
    else if(area2 > area1)
        cout << "Rectangle 2 has larger area." << endl;
    else
        cout << "Both rectangles have equal area." << endl;
}

int main() {
    Rectangle r1, r2;
    r1.length = 5;
    r1.width = 4;
    r2.length = 6;
    r2.width = 3;
    compare(r1, r2);
    return 0;
}