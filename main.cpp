#include "point.hpp"
#include <iostream>
#include <string>
using namespace std;

int main(){ 

    Point p2(2.5,7);
    cout << "Point p2: " << p2 << endl;
     Point p3;
     std::cin >> p3;
     cout << "Point p3: " << p3 << endl;
    Point p4 = p2 + p3;
     cout << "Point p4 (p2 + p3): " << p4 << endl;
     Point p5 = p2 - p3;
    cout << "Point p5 (p2 - p3): " << p5 << endl;

     Point a(1, 2), b(3, 4);
     Point c = a + b; // (4,6)
     Point d = a - b; // (-2,-2)
     std::cout << c << " " << d << std::endl;

    Point a(1,2), b(1,2), c(2,1);
    std::cout << (a == b) << std::endl; // 1 (true)
     std::cout << (a == c) << std::endl; // 0 (false)

    Point a(9,9);
    Point b(1,2);

    b = a;
    std::cout << b << std::endl; // (9,9)

    b = b; // auto-affectation: ne doit rien casser
}