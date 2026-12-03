//
// Problem 3.
//

#include <iostream>
#include <vector>
using namespace std;

int diagonalSum(const int mat[][100], int n);

int main()
{
    int n; cin >> n;
    const int Dimension = n;
    int mat[Dimension][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x; cin >> x;
            mat[i][j]= x;
        }
    }
    cout << diagonalSum(mat,n);
    return 0;
}

int diagonalSum(const int mat[][100], int n)
{
    int Dsum =0;
    for ( int i = 0; i < n ; i ++ )
    {
        Dsum += mat[i][i];
        Dsum += mat[i][n-1-i];
    }
    int mid = (n)/2;
    if ( n % 2 != 0)  { Dsum -= mat[mid][mid];}
    return Dsum;
}
