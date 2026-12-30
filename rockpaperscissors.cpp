#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
char getuserChoice();
void showChoice(char choice);
char compChoice();
void winner(char choice,char compChoice);


int main() {
   char input;
   srand(time(NULL));
do {
     cout << "ROCK PAPER SCISSORS GAME!\n";
     char Player = getuserChoice();
     cout << "Your choice : ";
     showChoice(Player);
     char Computer = compChoice();
     cout << "\nComputer choice : ";
     showChoice(Computer);
     cout << '\n';
     winner (Player , Computer);
     cout << "Do you want to play again?('y' for yes and 'n' for no) : ";
     cin >> input;
  } while( input == 'y' || input == 'Y');
}
char getuserChoice(){
  char choice;
  do {
      cout <<"********************\n";
      cout << "1. Rock\n";
      cout << "2. Paper\n";
      cout << "3. Scissors\n";
      cout << "Choose 'r' for Rock , 'p' for Paper, 's' for Scissors: " << endl;
      cin >> choice;
   }while (choice!='r' && choice!='p' && choice!='s'&& choice!='R' && choice!='P' && choice!='S');
   return choice;
}
void showChoice(char choice){
 switch (choice){
   case 'r':
   case 'R':
    cout << "Rock!";
    break;
   case 'p':
   case 'P': 
    cout << "Paper!";
    break;
   case 's':
   case 'S': 
    cout << "Scissors!";
    break;
   } 
}
char compChoice(){
   int num = rand()%3+1;
   switch(num){
      case 1:
      return 'r';
      case 2:
      return 'p';
      case 3:
      return 's';
   }
}
void winner(char choice,char compChoice){
   switch (choice){
    case 'r':
    case 'R':
      if (compChoice == 'r'){
         cout << "Tied!" << endl;
         }
      else if(compChoice == 'p'){
         cout << "You lost!" << endl;
         }
      else {
         cout << "You won!" << endl;
      }
      break;
    case 'p':
    case 'P':
      if (compChoice == 'p'){
         cout << "Tied!" << endl;
      }
      else if(compChoice == 's'){
         cout << "You lost!" << endl;
         }
      else {
         cout << "You won!" << endl;
      }
      break;
    case 's':
    case 'S':
      if (compChoice == 's'){
         cout << "Tied!" << endl;
      }
      else if(compChoice == 'r'){
         cout << "You lost!" << endl;
         }
      else {
         cout << "You won!" << endl;
      }
      break;
   }
} 