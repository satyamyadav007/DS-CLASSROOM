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

//Q2-Write a program in C++ to take the length and breadth of a rectangle as input and print its area.

#include<iostream>
using namespace std;
int main()
{
    float length,breadth,area;
    cout<<"Enter the length of the rectangle\n";
    cin>>length;
    cout<<"Enter the breadth of the rectangle\n";
    cin>>breadth;
    
    area = length * breadth ;
    cout<<"The area of the rectangle is\n"<<area<<endl;

    return 0;
}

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
    cout<<"The average is \n"<<average<<endl;

    return 0;
}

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
    cout<<"Simple interest"<<simpleinterest<<endl;

    return 0;
}

//Q5-Write a program in C++ to take two numbers as input, swap them without using a third variable, and print the swapped values.
#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    float num1,num2;
    cout<<"Enter the first number\n";
    cin>>num1;
    cout<<"Enter the second number\n";
    cin>>num2;

    return 0;
}
