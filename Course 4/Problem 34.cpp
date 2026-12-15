#include <iostream>
#include <string> 
using namespace std;


float ReadTotalSales(){
    float TotalSales;
    cout << "Enter Your Total Sales: ";
    cin >> TotalSales;
    return TotalSales;
}

int CheckTotalSales(float TotalSales){
    if (TotalSales > 1000000)
        return 1;
    else if (TotalSales >= 500000)
        return 2;
    else if (TotalSales >= 100000)
        return 3;
    else if (TotalSales >= 50000)
        return 5;
    else
        return 0;
    
}

float Result(int TotalSales){
    return (TotalSales * CheckTotalSales(TotalSales)) / 100;
}



void PrintResult(int TotalSales){
    cout << "Your TotalSales: " + to_string(TotalSales) + "\n";
    cout << "The Percentage is: " + to_string(CheckTotalSales(TotalSales)) + "\n";
    cout << "The Result is: " + to_string(Result(TotalSales)) + "\n";
}

int main() {
    int TotalSales = ReadTotalSales();
    PrintResult(TotalSales);
}