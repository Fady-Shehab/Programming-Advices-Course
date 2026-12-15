#include <iostream>
using namespace std;

struct stTaskDuration{
    int NumberOfDays;
    int NumberOfHours;
    int NumberOfMinutes;
    int NumberOfSeconds;
};

int ReadNumber(string massage){
    int Number;
    cout << massage;
    cin >> Number;
    return Number;
}



stTaskDuration CalcTotelSecondsToTaskDuration(int TotalSeconds){
    const int SecondsPerDay = 24 * 60 * 60;
    const int SecondsPerHour = 60 * 60;
    const int SecondsPerMinute = 60;

    int Remainder = 0;

    stTaskDuration TaskDuration;

    TaskDuration.NumberOfDays = floor(TotalSeconds / SecondsPerDay);
    Remainder = TotalSeconds % SecondsPerDay;

    TaskDuration.NumberOfHours = floor(Remainder / SecondsPerHour);
    Remainder = Remainder % SecondsPerHour;

    TaskDuration.NumberOfMinutes = floor(Remainder / SecondsPerMinute);
    Remainder = Remainder % SecondsPerMinute;

    TaskDuration.NumberOfSeconds = Remainder;  

    return TaskDuration;  

}




void PrintResult(stTaskDuration TaskDuration){
    cout <<  TaskDuration.NumberOfDays << ":" << TaskDuration.NumberOfHours << ":" << TaskDuration.NumberOfMinutes << ":" << TaskDuration.NumberOfSeconds << endl;
}



int main() {
    int totelSeconds = ReadNumber("Enter the Number of Seconds: ");
    PrintResult(CalcTotelSecondsToTaskDuration(totelSeconds));
}
