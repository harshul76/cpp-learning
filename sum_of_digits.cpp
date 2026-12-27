#include <iostream>
int main() { 
    using namespace std;
    int number;;
    int sum = 0;
    cout << "enter number you want to sum the digits of : ";
    cin >> number;
    int a = number;
    while (number != 0){
        sum = sum + number%10;
        number = number/10;
    }
    cout << "The sum of the digits of " << a << " is : " << sum << endl;
}