//Q3-Write a program in C++ to take three numbers as input and print their average.
#include<iostream>
using namespace std;
int main()
{
    float num1,num2,num3,average;
    cout<<"Enter the first number\n";
    cin>>num1;
    cout<<"Enter the second number\n";
    cin>>num2;
    cout<<"Enter the third number\n";
    cin>>num3;
    average = (num1+num2+num3)/3 ;
    cout<<"The average is \n"<<average;

    return 0;
}