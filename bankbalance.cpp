#include <iostream>
using namespace std;
void method();
double deposit (double dep,double acc_bal);
double withdraw (double wit,double acc_bal);
int main () {
     double dep;
     double wit;
     int opt;
     double acc_bal = 5000;
     char text;
     cout << "******Welcome to ABC Bank******" << endl;
    do {
         method();
         cin >> opt;
        switch (opt){
         case 3:
          cout << "Your current balance is : " << acc_bal << endl;
          break;
         case 1:
          cout << "Enter amount you want to deposit : ";
          cin >> dep;
          if (dep<=0){
            cout << "Enter a Positive amount!!" << endl;
            break;
          }
          acc_bal = deposit(dep,acc_bal);
          cout << "Your current balance is : " << acc_bal << endl;
          break;
         case 2:
         cout << "Enter amount you want to withdraw : ";
         cin >> wit;
         if (wit<=0){
            cout << "Enter a poistive amount!!" << endl;
         }
         if ( wit > acc_bal){
            cout << "Insufficient balance to proceed transaction!!" << endl;
            break;
         }
         else {
            acc_bal  = withdraw(wit,acc_bal);
            cout << "Your current balance is : " << acc_bal << endl;
            break;
          }
         default:
            cout << "Invalid option!!" << endl;
         } 
        cout << "Do you want to try again?(Y for yes and N for no) : ";
        cin >> text;
        } while (text == 'y' || text == 'Y');
    }
    
void method() {
    cout << "1. Deposit Money\n";
    cout << "2. Withdraw Money\n";
    cout << "3. Show Balance\n";
    cout << "Choose any option : ";
 }
double deposit (double dep,double acc_bal){
    return acc_bal + dep;
 }
 double withdraw (double wit,double acc_bal){
    if (acc_bal >= wit){
        return acc_bal - wit;
    }
    else {
        return acc_bal;
     }
    }