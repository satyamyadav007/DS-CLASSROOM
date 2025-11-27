#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a,b,c,s,Area,AreaOfTriangle;
    cout<<"Enter the three sides of the triangle(in m):";
    cin>>a>>b>>c;

    s=(a+b+c)/2;

    Area=(s*(s-a)*(s-b)*(s-c));
    
    AreaOfTriangle=pow(Area,0.5);
    cout<<"Area of triangle is:"<<AreaOfTriangle;


}