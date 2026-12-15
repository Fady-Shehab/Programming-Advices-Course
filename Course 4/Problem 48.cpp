#include <iostream>
using namespace std;



float ReadNumber(string massage){
    float Num;
    cout << massage;
    cin >> Num;
    return Num;
}

float CalcMonths(float LoanAmount, float HowManyMonths){
    return LoanAmount / HowManyMonths;
}


void PrintResult(float LoanAmount, float HowManyMonths){
    cout  << CalcMonths(LoanAmount, HowManyMonths) << " Months" << endl;
}



int main() {
    float LoanAmount = ReadNumber("Enter the Loan Amount: ");
    float HowManyMonths = ReadNumber("Enter the Number of Months: ");
    PrintResult(LoanAmount, HowManyMonths);
}