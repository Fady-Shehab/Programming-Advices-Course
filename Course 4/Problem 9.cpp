#include <iostream>
#include <string>
using namespace std;

struct stNumbers{
    int Num1;
    int Num2;
    int Num3;
};


stNumbers Read3Number(){
    stNumbers Numbers;
    cout << "Enter First number: ";
    cin >> Numbers.Num1;
    cout << "Enter Second number: ";
    cin >> Numbers.Num2;
    cout << "Enter Third number: ";
    cin >> Numbers.Num3;
    return Numbers;
}

int CalcSum3Numbers(stNumbers Numbers){
    int SumOf3Numbers;
    SumOf3Numbers = Numbers.Num1  + Numbers.Num2 + Numbers.Num3;
    return SumOf3Numbers;
}       
                                     
void PrintSum3Number(stNumbers Numbers){
    cout << "The Sum OF " + to_string(Numbers.Num1) + " " + to_string(Numbers.Num2) + " " + to_string(Numbers.Num3) + " is " + to_string(CalcSum3Numbers(Numbers));
}


int main() {
    PrintSum3Number(Read3Number());
}