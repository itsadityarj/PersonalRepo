#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums={-7,-3,2,3,11};
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]<0) nums[i]*=-1;
    }
    sort(nums.begin(),nums.end());
    for(int i=0;i<nums.size();i++)
    {
        nums[i]*=nums[i];
    }

    for(auto i:nums)
    {
        cout<<i<<" ";
    }

    return 0;
}