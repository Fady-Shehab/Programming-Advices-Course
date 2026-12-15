#include <iostream>
#include <string>
using namespace std;




int ReadNumber(){
    int Number;
    cout << "Enter a number: ";
    cin >> Number;
    return Number;
}

float GetHalfNumber(int Number){
    return Number / 2;
}

void PrintHalfNumber(int Number){
    cout << "Helf of The Number " + to_string(Number) + " is " + to_string(GetHalfNumber(Number));
}


int main() {
    PrintHalfNumber(ReadNumber());
}