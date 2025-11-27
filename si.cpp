//Q4-Write a program in C++ to take principal, rate, and time as input and calculate and print the simple interest.

#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    float P, R, T,simpleinterest;
    cout<<"Enter principal amount\n";
    cin>>P;
    cout<<"Enter rate of interest\n";
    cin>>R;
    cout<<"Enter the time\n";
    cin>>T;
    simpleinterest = (P*R*T)/100;
    cout<<"Simple interest\n"<<simpleinterest<<endl;

    return 0;
}
