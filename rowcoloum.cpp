/*#include <iostream>
using namespace std;
int main()
{
    int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; i++)
    {
        int sumr = 0;
        for (int j = 0; j < 3; j++)
        {
            sumr+=arr[i][j];
            
        }
        cout << "SUM OF ROW" << i<<" " << sumr;
        cout << endl;
    }

    return 0;
}*/
//COLOUM//two matrix addition //two matrix multiplication//take input from user
#include <iostream>
using namespace std;
int main()
{
    int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; i++)
    {
        int sumr = 0;
        for (int j = 0; j < 3; j++)
        {
            sumr+=arr[j][i];
            
        }
        cout << "SUM OF ROW" << i<<" " << sumr;
        cout << endl;
    }

    return 0;
}

