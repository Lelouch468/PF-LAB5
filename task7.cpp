#include <iostream>
using namespace std;
int main(){
int books;
int points;
cout<<"Enter the amount of books:\t";
cin>>books;
if (books==0)
{
    points=0;
    cout<<"points=\t"<<points;

}
else if (books==1)
{
    points=5;
    cout<<"points=\t"<<points;

}
else if (books==2)
{
    points=15;
    cout<<"points=\t"<<points;

}
else if (books==3)
{
    points=30;
    cout<<"points=\t"<<points;

}
else if (books>=4)
{
    points=60;
    cout<<"points=\t"<<points;

}





}
