# include <iostream>
using namespace std;
int main() {
    
    double temp;
    char unit;
    double final_temp;
    cout << "enter unit you want to enter temperature in. Type C for celsius and F for Fahrenheit: ";
    cin >> unit;
    cout << "enter magnitude of temperature : "; 
    cin >> temp;
    if (unit == 'C' || unit == 'c'){
        cout << "You have chosen temperature input unit as Celsius and output will be in fahrenheit\n";
        final_temp = (temp*1.8)+32;
        cout << "Final temperature : " << final_temp << " Fahrenheit" << std::endl;
    }
    else if(unit == 'F' || unit=='f'){
        cout << "You have chosen temperature input unit as Fahrenheit and output will be in Celsius\n";
        final_temp = (temp - 32)/1.8;
        cout << "Final temperature : " << final_temp << " Celsius" << std::endl;
    }
    else{
        cout << "invalid unit of temperature. Please enter a valid unit!!" << std::endl;
    }
}