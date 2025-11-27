#include <iostream>
using namespace std;

int main()
{
    int first = 0, second = 1, next = 0;
    int count = 0;

    cout << "Fibonacci series up to 100:\n";

    cout << first << " ";
    count++;

    if (second <= 100)
    {
        cout << second << " ";
        count++;
    }

    while (true)
    {
        next = first + second;
        if (next > 100)
            break;

        cout << next << " ";
        count++;

        first = second;
        second = next;
    }

    cout << "\nTotal count of Fibonacci numbers: " << count << endl;

    return 0;
}
