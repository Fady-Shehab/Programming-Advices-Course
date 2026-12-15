#include <iostream>
using namespace std;



float ReadNumber(string massage){
    float Num;
    cout << massage;
    cin >> Num;
    return Num;
}
float CalcDays(int NumberOfHours){
    return NumberOfHours / 24.0;
}

float CalcWeeks(int NumberOfHours){
    return CalcDays(NumberOfHours) / 7.0;
}


void PrintResult(float NumberOfHours){
    cout << "The Number of Hours is: " << NumberOfHours << endl;
    cout << "The Number of Weeks is: " << CalcWeeks(NumberOfHours) << endl;
    cout << "The Number of Days is: " << CalcDays(NumberOfHours) << endl;
}



int main() {
    float NumberOfHours = ReadNumber("Enter the Number of Hours: ");
    PrintResult(NumberOfHours);
}