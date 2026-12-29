#include <iostream>
#include <string>
#include <cstdlib> 
#include <ctime>  

int main() {
 using namespace std;
 char input;
 srand(time(NULL));
 do {
   int b;
   int tries = 0;
   int a = rand()%100 + 1;
   cout << "****GUESS THE NUMBER****" << endl;
   do {
    tries = tries + 1;
    cout << "Guess the number between 1 to 100 : ";
    cin >> b;
    if (b>a){
       cout << "The number is high" << endl;
    }
    else if (b<a) {
        cout << "The number is low" << endl;
    }
    else {
        cout << "You guessed the number correctly in " << tries << " chances" << endl;
    }
   } while( b!=a );
   cout << "Do you want to play game again?(Y for yes and N for No): ";
   cin >> input;

 } while (input == 'Y' || input == 'y');
 cout << "Thanks for playing!!" << endl;
}