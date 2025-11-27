#include<iostream>
using namespace std;
float sum(int a,int b)
{
    int c;
    c = a+b;
    return c;
}
int main()
{
    int result, a,b;
    cin>>a>>b;
    result=sum(a,b);
    cout<<result;
    return 0;
}
