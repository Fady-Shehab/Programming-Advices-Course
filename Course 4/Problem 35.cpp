#include <iostream>
#include <string> 
using namespace std;

struct stMoney
{
    int Pennies;
    int Nickels;
    int Dimes;
    int Quartes;
    int Dollars;
};


stMoney ReadMoneys(){
    stMoney Money;
    cout << "Enter How Much Pennies: ";
    cin >> Money.Pennies;
    cout << "Enter How Much Nickels: ";
    cin >> Money.Nickels;
    cout << "Enter How Much Dimes: ";
    cin >> Money.Dimes;
    cout << "Enter How Much Quartes: ";
    cin >> Money.Quartes;
    cout << "Enter How Much Dollars: ";
    cin >> Money.Dollars;
    return Money;
}

int CalcMoney(stMoney Money){
    int TotelPenny = Money.Pennies;
    TotelPenny += Money.Nickels * 5;
    TotelPenny += Money.Dimes * 10;
    TotelPenny += Money.Quartes * 25;
    TotelPenny += Money.Dollars * 100;
    return TotelPenny;
}




void PrintResult(int TotelPenny){
    cout << "Totel Penny: " + to_string(TotelPenny) + "\n";
    cout << "Totel Dollars: " + to_string(float(TotelPenny  / 100)) + "\n";
}

int main() {
    PrintResult(CalcMoney(ReadMoneys()));
}