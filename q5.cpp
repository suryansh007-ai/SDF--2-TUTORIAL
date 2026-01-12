#include<iostream>
using namespace std;
int main()
{
    int n,reversed=1;
    cout<<"Enter a 3 digit number:";
    cin>>n;
    reversed=(n % 10)*100+((n/10)%10)*10+(n/100);
    cout<<"Reversed 3-digit number:"<<reversed<<endl;
    cout<<"Suryansh Sirohi  B4  2501030201";
}