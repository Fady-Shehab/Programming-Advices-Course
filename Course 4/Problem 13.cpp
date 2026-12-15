#include <iostream>
#include <string>
using namespace std;



void ReadNum(int &num1,int &num2,int &num3){
    cout << "Enter Number 1: ";
    cin >> num1;
    cout << "Enter Number 2: ";
    cin >> num2;
    cout << "Enter Number 3: ";
    cin >> num3;
}

int MaxOF2Numbers(int num1,int num2,int num3){
    if (num1 > num2 && num1 > num3)
        return num1;
    else if (num2 > num1 && num2 > num3)
        return num2;
    else
        return num3;
}                                    
void PrintResult(int max){
    cout << "The Max Number is: " << max;
}


int main() {
    int num1,num2,num3;
    ReadNum(num1,num2,num3);
    PrintResult(MaxOF2Numbers(num1,num2,num3));
}