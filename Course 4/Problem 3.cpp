#include <iostream>
using namespace std;

enum enNumberType{Odd = 1 , Even};

int ReadNumber(){
    int number;
    cout << "Please Enter Your Number: ";
    cin >> number;
    return number;
}

enNumberType Check_Number_Type(int number){
    if(number % 2 == 0){
        return enNumberType::Even;
    }else{
        return enNumberType::Odd;
    }
}

void PrintNumberType(enNumberType NumberType){
    if(NumberType == enNumberType::Even){
        cout << "This Number Is Even\n";
    }else{
        cout << "This Number is Odd\n";
    }
}

int main() {
    PrintNumberType(Check_Number_Type(ReadNumber()));
}