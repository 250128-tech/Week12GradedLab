//
// Problem 1
//

#include <iostream>
#include <vector>
using namespace std;

void findLargest(const int a[][100], int Rows, int Cols, int& value, int& row, int& col);


int main()
{
    int n, m; cin >> n >> m;
    const int Rows = n;
    const int Cols =m;
    int a[Rows][100];
    for ( int i = 0; i < Rows; i++)
    {
        for ( int j = 0; j < Cols; j++)
        {
            int x; cin >> x;
            a[i][j] = x;
        }
    }
    int value; int row; int col;
    findLargest(a,Rows,Cols,value,row, col);
    return 0;
}

void findLargest(const int a[][100], int Rows, int Cols, int& value, int& row, int& col)
{
    value = a[0][0]; row = 0; col = 0;
    for (int i = 0; i < Rows; i++ )
    {
        for ( int j = 0; j < Cols; j++ )
        {
            if (a[i][j] > value)
            {
                value = a[i][j];
                row = i;
                col = j;
            }
        }
    }
    cout << value << ' ' << row << ' ' << col;
}