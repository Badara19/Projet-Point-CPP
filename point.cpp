#include "point.hpp"
#include <iostream>
#include <string>

using namespace std;
Point::Point(double x, double y) {
    if(x < 0.0 || y < 0.0){
        x_ = 0.0;
        y_ = 0.0;
    } else {
        x_ = x;
        y_ = y;
    }   
}


double Point::getX() const{
    return x_;
}

double Point::getY() const{
    return y_;
}

void Point::afficherPoint() const{
    cout << "Point (" << x_ << ", " << y_ << ")" << endl;
}
std::ostream& operator<<(std::ostream& os, const Point& point){
    os << "Point (" << point.x_ << ", " << point.y_ << ")";
    return os;  
}
std::istream& operator>>(std::istream& is, Point& point){
    cout << "Entrez les coordonnees du point (x y): ";
    is >> point.x_ >> point.y_;
    return is;
}
bool operator==(const Point& p1, const Point& p2){
    return (p1.x_ == p2.x_ && p1.y_ == p2.y_);
}
Point operator+(const Point& p1, const Point& p2){
    return Point(p1.x_ + p2.x_, p1.y_ + p2.y_);
}
Point operator-(const Point& p1, const Point& p2){
    return Point(p1.x_ - p2.x_, p1.y_ - p2.y_);
}
Point& Point::operator=(const Point& autre){
    if (this != &autre) {
        this->x_ = autre.x_;
        this->y_ = autre.y_;
    }
    return *this;
}