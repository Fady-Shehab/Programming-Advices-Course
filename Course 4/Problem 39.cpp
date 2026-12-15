#include <iostream>
using namespace std;



int ReadNumber(string massage){
    int Num;
    cout << massage;
    cin >> Num;
    return Num;
}

int CalcReminder(int TotalBill, int CashPaid){
    return CashPaid - TotalBill;
}

void PrintResult(int Reminder){
    cout << "The reminder is: " << Reminder << endl;
}



int main() {
    int TotelBill = ReadNumber("Enter the Total Bill: ");
    int ChashPaid= ReadNumber("Enter the Cash paid: ");
    PrintResult(CalcReminder(TotelBill, ChashPaid));
}