#include <iostream>

int main() {
    using namespace std;
    int number;
    int i;
    int sum = 0;
    cout << "Enter number you want to print multiplication table of : ";
    cin >> number;
    cout << " ***** TABLE OF " << number << " ***** " << endl;
    for (i = 1 ; i <=10 ; i = i+1){
        cout << number << '*' << i << '=' << number*i << endl;
        sum = sum + number*i;
    }
    cout << "Sum of the products in Multiplication Table : " << sum << endl;
    cout << "***********************" << endl;
}