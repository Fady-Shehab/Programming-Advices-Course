#include <iostream>
using namespace std;

struct stTime{
    int Days;
    int Hours;
    int Minutes;
    int Seconds;
};

stTime ReadNumber(){
    stTime Time;
    cout << "Enter the Number of Days: ";
    cin >> Time.Days;
    cout << "Enter the Number of Hours: ";
    cin >> Time.Hours;
    cout << "Enter the Number of Minutes: ";
    cin >> Time.Minutes;
    cout << "Enter the Number of Seconds: ";
    cin >> Time.Seconds;
    return Time;
}


float CalcTotelSeconds(stTime Time){
    return (Time.Days * 24 * 60 * 60) + (Time.Hours * 60 * 60) + (Time.Minutes * 60) + Time.Seconds;
}



void PrintResult(float TotalSeconds){
    cout << "The Total Number of Seconds is: " << TotalSeconds << endl;
}



int main() {
    PrintResult(CalcTotelSeconds(ReadNumber()));
}