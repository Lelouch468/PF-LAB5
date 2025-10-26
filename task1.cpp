#include <iostream>
using namespace std;
int main (){
    int seconds;
    cout<<"Input number of seconds:\t";
    cin>>seconds;

    if (seconds>=60 && seconds<3600)
    {
        int minutes=seconds/60;
        cout<<"Minutes=\t"<< minutes;
    }
    else if (seconds>=3600 && seconds<86400)
    {
        int hours=seconds/3600;
        cout<<"Hours=\t"<<hours;
    }
    else if (seconds>=86400)

    {
        int days=seconds/86400;
        cout<<"days=\t"<<days;
    
    }
    
    

}