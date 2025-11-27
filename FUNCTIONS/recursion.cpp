#include<iostream>
using namespace std;
void printnum(int n)
{
    if(n>10)
     return;
    cout<<n<<" ";
    printnum(n + 1);
}
int main()
{
    printnum(1);
    return 0;
}