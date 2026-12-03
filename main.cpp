//
// Problem 4.
// Buggy.
//

#include <iostream>
#include <vector>
using namespace std;

int countHillValley(const vector<int>& nums);

int main()
{
    int n; cin >> n;
    vector<int> MrV;
    for (int i =0; i < n; i++)
    {
        int x; cin >> x;
        MrV.push_back(x);
    }
    cout << countHillValley(MrV);
    return 0;
}

int countHillValley(const vector<int>& nums)
{
    int HillValleyCount = 0;
    vector<int> MrY;
    int size = MrY.size();
    MrY.push_back(nums.at(0));
    int position = 0;
    for ( int i = 1; i < size; i++)
    {
        if ( MrY.at(position) != nums.at(i))
        {
            position += 1;
            MrY.push_back(nums.at(i));
        }
    }
    for ( int i = 1; i < position; i++)
    {
        if ( MrY.at(i-1) > MrY.at(i) && MrY.at(i+1) > MrY.at(i) )
        {
            HillValleyCount++;
        }
        if ( MrY.at(i-1) < MrY.at(i) && MrY.at(i+1) < MrY.at(i) )
        {
            HillValleyCount++;
        }
    }
    return HillValleyCount;
}