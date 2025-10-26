#include <iostream>
using namespace std;
int main(){
int num1;
int num2;
int num3;
cout<<"Enter three numbers:\t";
cin>> num1 >>num2>> num3;
if (num1>num2 && num1<num3 )
{
    cout<<"Middle="<<num1;

}
else if (num2>num1 && num2<num3)
{
cout<< "Middle="<<num2;
}
else
{
    cout<<"Middle="<<num3;
}




}