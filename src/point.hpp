#include <string>

using namespace std;

#include<iostream>

class Point {
private:


    double one;

    double two;

public:
    Point(double one = 0.0, double two = 0.0);

    double retrieveX() const;

    double retrieveY() const;


    Point operator/(const Point& othertype) const;
    double operator-(const Point& othertype) const;
    bool operator ==(const Point& othertype) const;
    bool operator !=(const Point& othertype) const;





};
std::ostream& operator<<(std::ostream& output, const Point& pointing);