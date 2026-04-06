#include<iostream>
using namespace std;
class circle {
public:
    double radius;
    double area();
    double circumference();
};
double circle::area(){
return radius*radius*3.14;
}
double circle::circumference(){
return 2*3.14*radius;
}
int main() {
    circle abc;
    abc.radius=3;
    cout<<"area="<<abc.area()<<endl<<"circumference="<<abc.circumference()<<endl;
}