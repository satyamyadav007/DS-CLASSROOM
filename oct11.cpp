/*#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    for (int i = 1; i < 5; i++)
    {
        for (int j = 1; j <= 7; j++)
        {

            if ((i + j == 5) || (j - i == 3) || (i == 4))
            {
                cout << "*";
            }
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}
*/

#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {

            if ((i == 1) || (i == 5) || (j == 1) || (j == 5))
            {
                cout <<"* ";
            }
            else
                cout <<"  ";
        }
        cout << endl;
    }

    return 0;
}
