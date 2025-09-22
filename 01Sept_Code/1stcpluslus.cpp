#include<iostream>
using namespace std;
#include <string>
int main()
{
    // cout<<"Hello World";
    // int a;
    // cout<<"\nEnter Your A value";
    // cin>>a;

    // cout<<"\n Your A value is "<<a<<"BAck";
    // return 0;


    //c++ code
    // int a,b,c;
    // cout<<"Enter value A:";
    // cin>>a;
    // cout<<"Enter value B:";
    // cin>>b;
    // cout<<"Enter value C:";
    // cin>>c;
    // cout<<"Value A is:"<<a<<"\n";
    // cout<<"Value B is:"<<b<<"\n";
    // cout<<"Value C is:"<<c<<"\n";
    

    //array and loop
    int i=0;
    int sum=0;
    int count=0;

    int mark[5] ;
    
    cout << "Enter 5 numbers: " << endl;
    for ( i = 1; i <= 5; ++i) 
    {
        cout<<"marks "<<i<<":";
        cin>>mark[i];
    }

   
    for (i = 1; i <= 5; ++i) {
        sum += mark[i];
        ++count;
    }
    cout << "\nTheir Sum = " << sum << endl;
    int average = sum / count;
    cout << "Their Average = " << average << endl;


}