#include <iostream>
using namespace std;
int main(){
int package=99;
int quantity;
cout<<"Enter quanity\t";
cin>> quantity;
if (quantity>=10 && quantity<=19)
{
    int price=quantity*package;
    int discount=price*20/100;
    int priceafterdiscount=price-discount;
    cout<<"Price after discount:\t"<<priceafterdiscount;
}
else if (quantity>=20 && quantity<=49)
{
    int price=quantity*package;
    int discount=price*30/100;
    int priceafterdiscount=price-discount;
    cout<<"Price after discount:\t"<<priceafterdiscount;
}
else if (quantity>=50 && quantity<=99)
{
    int price=quantity*package;
    int discount=price*40/100;
    int priceafterdiscount=price-discount;
    cout<<"Price after discount:\t"<<priceafterdiscount;
}
else if (quantity>=100)
{
    int price=quantity*package;
    int discount=price*50/100;
    int priceafterdiscount=price-discount;
    cout<<"Price after discount:\t"<<priceafterdiscount;
}




}