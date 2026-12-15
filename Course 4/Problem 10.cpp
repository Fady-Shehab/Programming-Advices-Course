#include <iostream>
#include <string>
using namespace std;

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
                                     
void PrintAVG3Marks(stMarks Marks){
    cout << "The AVG OF " + to_string(Marks.Mark1) + " " + to_string(Marks.Mark2) + " " + to_string(Marks.Mark3) + " is " + to_string(CalcAVG3Marks(CalcSum3Marks(Marks)));
}


int main() {
    PrintAVG3Marks(Read3Marks());
}