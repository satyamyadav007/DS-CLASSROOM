#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    for ( int i = 0; i <10; i++)
    {
        cout<<"Enter the element at index "<<i<<": ";
        cin>>arr[i];

    }
    for ( int i = 0; i < 10; i++)
    {
        cout<<"The element at index "<<i<<" is ";
        cout<<arr[i]<<endl;
    }
    
    return 0;
}