#include <iostream>
#include <string>
using namespace std;



void ReadNum(int &num1,int &num2){
    cout << "Enter Number 1: ";
    cin >> num1;
    cout << "Enter Number 2: ";
    cin >> num2;
}

void SwapTwoNum(int &num1,int &num2){
    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
}                                    
void PrintResult(int num1,int num2){
    cout << "\nNumber 1 is: " << num1;
    cout << "\nNumber 2 is: " << num2 << endl;
}


int main() {
    int num1,num2;
    ReadNum(num1,num2);
    PrintResult(num1,num2);
    SwapTwoNum(num1,num2);
    PrintResult(num1,num2);
}