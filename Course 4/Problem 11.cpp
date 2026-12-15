#include <iostream>
#include <string>
using namespace std;

enum enPassFail {Fail, Pass};

struct stMarks{
    int Mark1;
    int Mark2;
    int Mark3;
};


stMarks Read3Marks(){
    stMarks Marks;
    cout << "Enter First Mark: ";
    cin >> Marks.Mark1;
    cout << "Enter Second Mark: ";
    cin >> Marks.Mark2;
    cout << "Enter Third Mark: ";
    cin >> Marks.Mark3;
    return Marks;
}

int CalcSum3Marks(stMarks Marks){
    return Marks.Mark1  + Marks.Mark2 + Marks.Mark3;
}       

float CalcAVG3Marks(int SumOf3Marks){
    return float(SumOf3Marks / 3);
}
 enPassFail CheckPassFail(float AVG){
    if (AVG >= 50)
        return  enPassFail::Pass;
    else
        return enPassFail::Fail;
}

void PrintDgree(enPassFail PassFail){
    if (PassFail == enPassFail::Pass)
        cout << "You Have Passed";
    else
        cout << "You Have Failed";

    
}

int main() {
    PrintDgree(CheckPassFail(CalcAVG3Marks(CalcSum3Marks(Read3Marks()))));
}