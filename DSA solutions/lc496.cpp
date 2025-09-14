#include<iostream>
#include<stack>
#include<vector>
#include<unordered_map>
using namespace std;

int main()
{
    vector<int> nums1={4,1,2},nums2={1,3,4,2};
    stack<int> st;
    unordered_map<int,int> greater_map; //{element of nums2,nextgreaterelement}
    for(int i=nums2.size()-1;i>=0;i--)
    {
        while(!st.empty() && st.top()<=nums2[i])
        {
            st.pop();
        }
        if(st.empty()) greater_map[nums2[i]]=-1;
        else greater_map[nums2[i]]=st.top(); //{element of nums2,nextgreaterelement}

        st.push(nums2[i]);
    }
    for(int i=0;i<nums1.size();i++)
    {
        nums1[i]=greater_map[nums1[i]];
    }

    cout<<"Nums1:\n";
    for(auto i:nums1) cout<<i<<" ";
    //return nums1;
}