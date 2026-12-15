#include <iostream>
#include <string>
using namespace std;



void ReadNum(int &num1,int &num2){
    cout << "Enter Number 1: ";
    cin >> num1;
    cout << "Enter Number 2: ";
    cin >> num2;
}

int MaxOF2Numbers(int num1,int num2){
    if (num1 > num2)
        return num1;
    else 
        return num2;
}                                    
void PrintResult(int max){
    cout << "The Max Number is: " << max;
}


int main() {
    int num1,num2;
    ReadNum(num1,num2);
    PrintResult(MaxOF2Numbers(num1,num2));
}