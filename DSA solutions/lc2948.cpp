#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums={19,64,26,5,70,10,17,66,51,36};
    int limit=13;
    for(int i=0;i<nums.size();i++)
    {
        for(int j=i+1;j<nums.size();j++)
        {
            if(nums[i]>nums[j] && nums[i]-nums[j]<=limit)
            {
                int tmp=nums[j];
                nums[j]=nums[i];
                nums[i]=tmp;
                i=-1;
                break;
            }
        }
    }
    cout<<'{';
    for(int i:nums)
    cout<<i<<',';
    cout<<'}';
}