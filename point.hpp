#include <iostream>
#include <string>

class Point
{
private:
    double x_;
    double y_;

public:
    Point(double x = 0.0, double y = 0.0);
    double getX() const;
    double getY() const;   
    void afficherPoint() const;
    friend std::ostream& operator<<(std::ostream& os, const Point& point);
    friend std::istream& operator>>(std::istream& is, Point& point);
    friend bool operator==(const Point& p1, const Point& p2);
    friend Point operator+(const Point& p1, const Point& p2); 
    friend Point operator-(const Point& p1, const Point& p2); 
    Point& operator=(const Point& autre);
};
