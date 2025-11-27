#include <iostream>
using namespace std;
void compare(int a, int b)
{
    if (a > b)
        cout <<a<< " is greater";
    else
        cout <<b<< " is greater";
}

int main()
{
    int a, b;
    cout << "enter the number";
    cin >> a >> b;
    compare(a, b);
}