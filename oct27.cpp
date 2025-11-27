#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int num, reversed = 0, remainder;
    cout << "ENTER A NUMBER: ";
    cin >> num;
    while (num != 0)
    {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    }
    cout << "REVERSED NUMBER: " << reversed << endl;
    return 0;
}
