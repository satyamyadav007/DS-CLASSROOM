// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,*b,**c;
//     b=&a;
//     c=&b;
//     cin>>a;
//     cout<<"value of a is : "<<a<<"and address of a : "<<b<<endl;
//     cout<<*b<<" "<< **c;
//     return 0;
// }
#include<iostream>
using namespace std;
void swapnumber(int*x,int*y)
{
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main()
{
    int a=10,b=20;
    cout<<"BEFORE SWAPPING a= "<<a  << "b  "<<b<<endl;
    swapnumber(&a,&b);
    cout<<"AFTER SWAPPING a="<<a    << "b :"<<b<<endl;
    return 0;
}
