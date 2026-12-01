#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a=3,b=4;
    int area = a*b;
    int perimeter = (2*(a+b));
    double Diagonal = sqrt(a*a+b*b);
    int c = a;
    a=b;
    b=c;
    cout<<"Area :"<<area<<"| Perimeter: "<<perimeter<<endl;
    cout<<"Diagonal :"<<Diagonal<<endl;
    cout<<"After Swap :"<< "a= " << a <<" " << "b= " << b;

    return 0;
}