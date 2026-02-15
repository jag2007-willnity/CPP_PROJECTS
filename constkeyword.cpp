#include <iostream>

int main() {
    const double PI =3.14159;//error: assignment of read-only variable 'PI'
    double radius=10;
    double circumference=2*PI*radius;
    const int LIGHT_SPEED=299792458;//in meters per second
    
    std::cout << circumference << "cm";
    
   return 0;
}