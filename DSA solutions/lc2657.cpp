#include <bits/stdc++.h>
using namespace std;

int main (){
    vector<int> A={2,3,1,7,6,5,8,4};
    vector<int> B={3,1,2,8,5,6,4,7};
    int myarr[A.size()];
    int result[A.size()];
    unordered_map<int,int> mapA;
    for(int i=0;i<A.size();i++)
    {
        myarr[i]=1;
        int temp=0;
        for(int j=0;j<=i;j++)
        {
            if(mapA.find(B[j])!=mapA.end()) temp++;
        }
        result[i]=temp;
    }
    for(int i:result) cout<<i<<" ";
}