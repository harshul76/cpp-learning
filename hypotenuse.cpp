#include <iostream>
#include <cmath>


int main(){

    using namespace std;

    std::cout << "HYPOTENUSE CALCULATOR " << endl;

    double a;
    double b;

    std::cout << "Give your desired Altitude of the Triangle:" << '\n';
    std::cin >> a;
    std::cout << "Give your desired base of the Triangle:" << '\n';
    std::cin >> b;
    double c = sqrt(a*a+b*b);
    std::cout << "The hypotenuse of the Triangle with base " << b << " and hypotenuse " << a << " is " << c;

}
