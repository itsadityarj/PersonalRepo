#include <vector>
#include <iostream>
#include <math.h>
using namespace std;

int nCr(int n, int r)
{
    if (r > n)
        return 0;
    if (r == 0 || r == n)
        return 1;
    return nCr(n - 1, r - 1) + nCr(n - 1, r);
}
int main() {
    vector<int> nums={10,2,3,4,9,6,3,10,3,6,3,9,1};
    int k=4;
    vector<pair<int,int>> numbers(101,{0,0});
    vector<int> factors;
    for(int i=0;i<nums.size();i++)
    {
        numbers[nums[i]].second++;
        if(i%k==0) numbers[nums[i]].first++;
        if(i>1 && i<=k/2 && k%i==0) factors.push_back(i);
    }
    int counter=0;
    //handling factor of k like k=6 ->3*2
    for(int i=0;i<factors.size();i++)
    {
        for(int j=i+1;j<=sqrt(k);j++)
        {
            if(nums[i]==nums[j]) counter++;
        }
    }
    cout<<endl;

    cout<<"Numbers Array:\n";
    for (int i = 1; i < numbers.size(); i++)
    {
        cout<<i<<". "<<numbers[i].first<<" "<< numbers[i].second<<endl;
    }
    
    for(int i=1;i<numbers.size();i++)
    {
        if(numbers[i].first!=0 && numbers[i].second>1) {
            int a=numbers[i].first, b=numbers[i].second;
                int totalPairs=(b*(b-1))/2;
                int excludedPairs=((b-a)*(b-a-1))/2;
                counter+= totalPairs-excludedPairs;
        }
    }
    cout<<"Number of pairs: "<<counter<<endl;

    //return counter;
}