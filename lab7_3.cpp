#include <iostream>
#include<cmath>
using namespace std;

double deg2rad(double deg){
    double rad = deg*(M_PI/180.0);
    return rad;
}
double rad2deg(double rad){
    double deg = rad*(180.0/M_PI);
    return deg;
}
double findXComponent(double l1, double l2, double a1, double a2){
    l1 = l1*cos(a1);
    l2 = l2*cos(a2);
    l1 = l1+l2;
    return l1;
}
double findYComponent(double l1, double l2, double a1, double a2){
    l1 = l1*sin(a1);
    l2 = l2*sin(a2);
    l1 = l1+l2;
    return l1;
}
double pythagoras(double x , double y){
    x = pow(x*x+y*y,0.5);
    return x;
}
void showResult(double a , double b){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
    cout << "\n" << "Length of the resultant vector = " << a;
    cout << "\n" << "Direction of the resultant vector (deg) = " << b;
    cout << "\n%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}


int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}