#include<iostream>
using namespace std;

int main() {
    int a,b;
    cout<<"AND\n";
    cout<<"A B A&&B\n";
    for(a=0;a<=1;a++) {
        for(b=0;b<=1;b++) {
            cout<<a<<b<<(a&&b)<<endl;
        }
    }
    cout<<"OR\n";
    cout<<"A B A||B\n";
    for(a=0;a<=1;a++) {
        for(b=0;b<=1;b++) {
            cout<<a<<b<<(a||b)<<endl;
        }
    }
    cout<<"NOT\n";
    cout<<"A !A\n";
    for(a=0;a<=1;a++) {
        cout<<a<<(!a)<<endl;
    }
}
