#include <iostream>
using namespace std;



float ReadNumber(string massage){
    float Num;
    cout << massage;
    cin >> Num;
    return Num;
}

void CalcServiceFee(float &BillValue){
    BillValue += BillValue * 0.1; 
}

void CalcSalesTax(float &BillValue){
    BillValue += BillValue * 0.16; 
}

void PrintResult(float TotelBill){
    cout << "The total bill is: " << TotelBill << endl;
}



int main() {
    float BillValue = ReadNumber("Enter the Bill Value: ");
    CalcServiceFee(BillValue);
    CalcSalesTax(BillValue);
    PrintResult(BillValue);
}