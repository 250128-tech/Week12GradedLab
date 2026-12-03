//
// Problem 6.
//

#include <iostream>
#include <vector>
using namespace std;



int main()
{
    int n; cin >> n;
    const int m = n;
    int arr[m];
    arr[0] = 0;
    if (m >= 2 )
    {
        arr [1] = 1;
        for (int i = 0; i < n; i++ )
        {
            if ( i % 2 == 0)
            {
                arr[i] = 2 * arr[ i / 2] ;
            }
            else
            {
                arr [ i ] = arr[ (i - 1) / 2 ] + arr[ (i - 1) / 2 + 1 ];

            }
        }
    }
    return 0;
}

int getMaximumGenerated(int n)
{
    vector<int> V;
}