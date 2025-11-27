//Q1- Write a program in C++ to take two integers as input and print their sum.

#include<iostream>
using namespace std;
int main()

{
    int num1,num2,num3,sum;
    cout<<"Enter the first number you want\n";
    cin>>num1;
    cout<<"Enter the second number you want\n";
    cin>>num2;
    sum = num1 + num2;
    cout<<"The sum of number first & second is\n"<<sum<<endl;
    return 0;
}