#include <iostream>
bool isPrime(int num);
int n = 0;
int num;
int i;
bool isPrime (int num){
     for ( i = 1 ; i <= num ; i = i + 1){
       if (num%i == 0){
         n = n + 1;
       }
     }
     return n == 2;
    }
int main() {

    
    std::cout << "Enter a number : ";
    std::cin >> num;
    if (isPrime(num)){
        std::cout << num << " is Prime number !!" << std::endl;
    }
    else {
        std::cout << num << " is not a Prime number !!" << std::endl;
    }
}