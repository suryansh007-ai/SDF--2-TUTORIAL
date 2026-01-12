#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;
    float D, root1, root2;
    cout <<"Enter coefficients a, b and c: ";
    cin >>a>>b>>c;
    D = b*b-4*a*c;
    if (D>0)
     {
        root1=(-b+sqrt(D))/(2*a);
        root2=(-b-sqrt(D))/(2*a);
        cout << "Roots are real and distinct\n";
        cout <<"Root 1 = "<<root1<<endl;
        cout <<"Root 2 = "<<root2<<endl;
    }
    else if (D==0)
     {
        root1=-b/(2*a);
        cout << "Roots are real and equal\n";
        cout << "Root = "<< root1<<endl;
    }
    else {
        float realPart=-b/(2*a);
        float imagPart=sqrt(-D)/(2*a);
        cout<<"Roots are complex\n";
        cout<<"Root 1 = "<<realPart<<" + i"<<imagPart<<endl;
        cout<<"Root 2 = "<<realPart<<" -i "<<imagPart<<endl;
    }
}
