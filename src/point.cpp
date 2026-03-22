#include <string>

#include <iostream>
#include <cmath>
#include "point.hpp"
using namespace std;




Point::Point(double oneval, double twoval) {

    one = oneval;
    two = twoval;

};

double Point::retrieveX() const {
    return one;

};

double Point::retrieveY() const {
    return two;
};


double Point::operator-(const Point &othertype) const {
    return std::sqrt((one-othertype.retrieveX()) * (one-othertype.retrieveX())+(two-othertype.retrieveY())*(two-othertype.retrieveY()));
}





bool Point::operator==(const Point &othertype) const {
    return one == othertype.retrieveX() && two == othertype.retrieveY();
}

bool Point::operator!=(const Point &othertype) const {
    return !(*this == othertype);
}

class Point Point::operator/(const Point &othertype) const {
    double middlesolvex = (one+othertype.retrieveX())/2.0;
    double middlesolvey = (two+othertype.retrieveY())/2.0;
    return Point(middlesolvex,middlesolvey);

}

std::ostream &operator<<(std::ostream &os, const Point &point) {
    os << "("<<point.retrieveX()<<", "<<point.retrieveY()<<")";
    return os;
};
