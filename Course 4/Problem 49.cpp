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
    do{
        PIN = ReadNumber("Enter the PIN: ");
        if (PIN != 1234)
            cout << "Invalid PIN Please Enter a Valid PIN" << endl;
    }while (PIN != 1234);
    cout << "Balance: 7500" << endl;
}




int main() {
    CheckPIN();
}