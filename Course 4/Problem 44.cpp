#include <iostream>
using namespace std;

enum enWeekDays{
    Sunday = 1,
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday
};

int ReadNumber(string massage){
    int Number;
    cout << massage;
    cin >> Number;
    if (Number < 1 || Number > 7)
    {
        cout << "Invalid Number Please Enter a Number between 1 and 7" << endl;
        return ReadNumber(massage);
    }
    return Number;
}



string GetWeekDay(int NumberOfTheDay){

    switch (NumberOfTheDay)
    {
    case enWeekDays::Saturday:
        return "Saturday";
    case enWeekDays::Sunday:
        return "Sunday";
    case enWeekDays::Monday:
        return "Monday";
    case enWeekDays::Tuesday:
        return "Tuesday";
    case enWeekDays::Wednesday:
        return "Wednesday";
    case enWeekDays::Thursday:
        return "Thursday";
    case enWeekDays::Friday:
        return "Friday";
    default:
        return "Not a valid Day";
    }
}




void PrintResult(int WeekDay){
    cout << "It's " << GetWeekDay(WeekDay) << endl;
}



int main() {
    int NumberOfTheDay = ReadNumber("Enter the Number of The Day: ");
    PrintResult(NumberOfTheDay);
}
