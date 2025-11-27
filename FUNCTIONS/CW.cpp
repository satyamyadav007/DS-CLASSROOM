// wap to check wheter a given number even or odd using fumnction 
// cat- without argument with return value 
// wap to check whether a given number is pallindrome using function
// cat - no arg no return value
// wap to check whether a given number is a armstrong
// cat- using function with argument without return value
#include<iostream>
using namespace std;
int check()
{
    int num;
    cout<<"ENTER THE NUMBER ";
    cin>>num;
    if (num%2==0)
    {
        return true;
    }
    else
    return false;
}
int main()
{
    int num,result;
    
    result=check();
    cout<<result;
    return 0;
}
