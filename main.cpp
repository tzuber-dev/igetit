#include <iostream>

#include "src/point.hpp"


using namespace std;

int main() {

    double xvalone;
    double xvaltwo;
    double yvalone;
    double yvaltwo;

    cout<<"Enter x integer for first point: ";
    cin>>xvalone;
    cout<<"Enter y integer for first point: ";
    cin>>yvalone;

    cout<<"Enter x integer for second point: ";
    cin>>xvaltwo;
    cout<<"Enter y integer for second point: ";
    cin>>yvaltwo;

    Point pointone(xvalone,yvalone);
    Point pointtwo(xvaltwo,yvaltwo);

    cout<<std::endl;
    cout<<"First point: "<<pointone<<std::endl;
    cout<<"Second point: "<<pointtwo<<std::endl;

    cout<<"Distance is: "<< (pointone - pointtwo)<<std::endl;
    cout<<"Equal is: "<<(pointone == pointtwo)<<std::endl;
    cout<<"Not equal is: "<<(pointone != pointtwo)<<std::endl;
    cout<<"The midpoint is: "<<(pointone/pointtwo)<<std::endl;

    return 0;

}