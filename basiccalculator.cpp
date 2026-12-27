int main(){
    using namespace std;
    char opt;
    double num_1;
    double num_2;
    double result;
    cout << "********CALCULATOR********" << endl;
    cout << "Enter number 1: " ;
    cin >> num_1;
    cout << "Enter number 2: " ;
    cin >> num_2;
    cout << "Enter Operation +,-,*,/ you want to perform: ";
    cin >> opt;
    switch (opt) {
        case '+' :
         result = num_1 + num_2;
         cout << "The Result is: " << result << endl;
         break; 
        case '-' :
         result = num_1 - num_2;
         cout << "The Result is: " << result << endl;
         break;
        case '*' : 
         result = num_1*num_2;
         cout << "The Result is: " << result << endl;
         break;
        case '/':
         if (num_2 == 0){
            cout << "Division cant be performed" << endl;
          }
         else {
            result = num_1/num_2;
            cout << "The Result is: " << result << endl;
          }  
         break;  
        default:
           cout << "Operator was not from +,-,*,/" << endl;
         }
    }