
#include <iostream>
int main() {
    using namespace std;
    char R;
    int rows;
    int columns;
    cout << "Type special character you want to build pattern of:";
    cin >> R;
    cout << "Enter number of rows : ";
    cin >> rows;
    for (int i = 1;i<= rows;i = i + 1){
        for (int j = 1; j <= i+1 ; j = j + 1){
            cout << R;
        }
        cout << endl;
    }
} 