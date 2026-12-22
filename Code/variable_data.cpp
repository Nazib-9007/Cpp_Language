#include <iostream>
using namespace std;

int main(){
    //Comments..(single line comment)
    /*multi-line
    comment*/

    int age = 22;
    const int maxscore = 100;//Cannot be changed once it is defined...
    
    cout<<sizeof(int)<<" "<<sizeof(float)<<" " <<sizeof(double)<<" "<<sizeof(string)<<"\n";
    //type conversion....
    int x = 5;
    double b = x; //auto convert into double

    int y = 20, z = 30, h = 24;
    int sum = y + z + h;
    double output = sum / 3;
    double result = (double)sum / 3;

    cout<<"Before type conversion: "<<output<<"\n";
    cout<<"After type conversion: "<<result<<"\n";

    return 0;
}