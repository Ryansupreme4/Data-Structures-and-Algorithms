#include <iostream>
using namespace std;

int main()
{
    int a[10][10], sparse[100][3];
    int r, c, k = 1;

    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> a[i][j];

            if (a[i][j] != 0)
            {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = a[i][j];
                k++;
            }
        }
    }

    sparse[0][0] = r;
    sparse[0][1] = c;
    sparse[0][2] = k - 1;

    cout << "\nSparse Matrix Representation:\n";
    cout << "Row\tColumn\tValue\n";

    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << sparse[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}