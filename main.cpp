//
// Problem 2.
//

#include <iostream>
#include <vector>
using namespace std;

int findMiddleIndex(const vector<int>& nums);

int main()
{
    int n; cin >> n;
    const int Len = n;
    vector<int> V = {};
    for ( int i = 0; i < n ;  i++)
    {
        int x; cin >> x;
        V.push_back(x);
        cout << findMiddleIndex(V);
    }
    return 0;
}

int findMiddleIndex(const vector<int>& nums)
{
    int index = -1;
    int Len = nums.size();
    int sum = 0;
    for ( int j = 0; j < Len; j++)
    {
        sum += nums.at(j);
    }
    int sumLeft = 0;
    for ( int j = 0; j < Len; j++)
    {
        sum -= nums.at(j);
        if ( sumLeft == sum ){ return j;}
        sumLeft += nums.at(j);
    }
    return index;
}