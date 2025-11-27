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