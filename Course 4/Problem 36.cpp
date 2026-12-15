#include <iostream>
#include <string> 
using namespace std;

enum enOperationType{Add = '+', Subtract = '-', Multiply = '*', Divide = '/'};


float ReadNumbers(){
    float Num;
    cout << "Enter Number: ";
    cin >> Num;
    return Num;
}

enOperationType ReadOp(){
    char OP;
    cout << "Enter Operation Type: ";
    cin >> OP;
    return enOperationType(OP);
}

float Calc(float Number1,float Number2,enOperationType OPT){
    if (OPT == enOperationType::Add)
        return Number1 + Number2;
    else if(OPT == enOperationType::Subtract)
        return Number1 - Number2;
    else if(OPT == enOperationType::Multiply)
        return Number1 * Number2;
    else if(OPT == enOperationType::Divide)
        return Number1 / Number2;
}

void PrintResult(float Totel){
    cout << "The Result is: " << Totel;
}



int main() {
    int Num1 = ReadNumbers();
    int Num2 = ReadNumbers();
    enOperationType Op = ReadOp();
    PrintResult(Calc(Num1,Num2,Op));
}