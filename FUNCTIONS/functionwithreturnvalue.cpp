#include <iostream>
using namespace std;
int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int a, b,result;
    cin >> a >> b;
    result=sum(a, b);
    cout<<result;
    return 0;
}
