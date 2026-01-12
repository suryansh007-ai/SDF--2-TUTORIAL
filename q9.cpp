#include<iostream>
using namespace std;
int main()
{
    string str;
    cout<<"Enter the string:";
    getline(cin,str);
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        if (str[i]=='A'|| str[i]=='E'||str[i]=='I'|| str[i]=='O'||str[i]=='U'|| str[i]=='a'||str[i]=='e'|| str[i]=='i'||str[i]=='o'|| str[i]=='u')
        {
            str[i]='\0';
        }
    }
    cout<<"String after vowel removal:"<<str<<endl;
    cout<<"Suryansh Sirohi  B4  2501030201";
}