//
// Problem 5.
// Buggy.
//

#include <iostream>
#include <vector>
using namespace std;

int numSpecial(const int mat[][100], int m, int n);

int main()
{
    int m, n; cin >> m >> n;
    const int ConstM = m;
    int array[m][100];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x; cin >> x;
            array[i][j] = x;
        }
    }
    cout << numSpecial(array,m,n);
    return 0;
}

int numSpecial(const int mat[][100], int m, int n)
{
    int NumSpecial =0;
    for ( int i = 0; i < m ; i++)
    {
        for ( int j = 0; j < n; j++)
        {
            if (mat[i][j] == 1)
            {
                bool isSpecial = 1;
                for ( int k = 0; k < n; k++ )
                {
                    if (mat[i][k] == 1 ) { isSpecial = 0;}
                }
                for (int q = 0; q < m; q++)
                {
                    if (mat[m][q]==0){ isSpecial = 0;}
                }
                if ( isSpecial ) {NumSpecial++;}
            }
        }
    }
    return NumSpecial;
}