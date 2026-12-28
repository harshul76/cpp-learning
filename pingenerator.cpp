#include <iostream>
#include <string>

int main(){
    using namespace std;
  srand (time(NULL));
  std::string text;

  cout << "****Random Number Generator****" << endl;
  cout << "!!!!Completely RANDOM!!!!" << endl;
  cout << "Press Enter to get your random 4 DIGIT PIN!!(q to quit the program) : "; 
  while (getline(cin , text )) {
   if (text == "q") break;
   std::string pin = "";
   for (int i = 1 ; i<5 ; i=i+1){
    int num = rand()%10;
    pin = pin + to_string(num);
       }

   cout << "Your PIN is : " << pin << endl;
   }
}
