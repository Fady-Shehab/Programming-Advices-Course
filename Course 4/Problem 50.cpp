#include <iostream>
using namespace std;



int ReadNumber(string massage){
    int Num;
    cout << massage;
    cin >> Num;
    return Num;
}

void CheckPIN(){
    int PIN;
    int Counter = 0;
    do{
        PIN = ReadNumber("Enter the PIN: ");
        if (PIN != 1234){
            cout << "Invalid PIN You have " << Counter << " attempts left. Please Enter a Valid PIN" << endl;
            Counter++;
            if (Counter == 3){
                cout << "You have entered the wrong PIN 3 times. Your account is locked." << endl;
                break;
            }
        }else{
            cout << "Balance: 7500" << endl;
            break;
        }
    }while (PIN != 1234);
}




int main() {
    CheckPIN();
}