#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums={-6,2,5,-2,-7,-1,3};
    int target=-2;
    int count=0;
    sort(nums.begin(),nums.end());
    for(int i=0;i<nums.size();i++)
    {
        int j=i+1;
        while(j<nums.size() && nums[i] + nums[j] < target)
        {
            count++;
            j++;
        }
    }

    cout<<"Pairs with sum less than target= "<<count;

    return 0;
}