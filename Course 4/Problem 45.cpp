#include <iostream>
using namespace std;

enum enMonths{
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int ReadNumber(string massage){
    int Number;
    cout << massage;
    cin >> Number;
    if (Number < 1 || Number > 12)
    {
        cout << "Invalid Number Please Enter a Number between 1 and 12" << endl;
        return ReadNumber(massage);
    }
    return Number;
}

string GetMonthName(int MonthNumber){
    switch (MonthNumber)
    {
    case enMonths::January:
        return "January";
    case enMonths::February:
        return "February";
    case enMonths::March:
        return "March";
    case enMonths::April:
        return "April";
    case enMonths::May:
        return "May";
    case enMonths::June:
        return "June";
    case enMonths::July:
        return "July";
    case enMonths::August:
        return "August";
    case enMonths::September:
        return "September";
    case enMonths::October:
        return "October";
    case enMonths::November:
        return "November";
    case enMonths::December:
        return "December";
    default:
        return "Not a valid Month";
    }
}

void PrintResult(int MonthNumber){
    cout << GetMonthName(MonthNumber) << endl;
}

int main() {
    int MonthNumber = ReadNumber("Enter the Number of The Month: ");
    PrintResult(MonthNumber);
}





