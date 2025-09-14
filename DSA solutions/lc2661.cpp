#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> arr={6,2,3,1,4,5};
    vector<vector<int>> mat={{5,1},{2,4},{6,3}};
    unordered_map<int,pair<int,int>> hashmap;
    int m=mat.size(), n=mat[0].size();
    vector<int> row_filled(m,0),col_filled(n,0);
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
        {
            hashmap[mat[i][j]]={i,j};
        }
    
    for(auto i:hashmap)
    {
        cout << '{' << i.first << ", {" << i.second.first << ", " << i.second.second << "}}"<<endl;
    }
    int i;
    for(i=0;i<arr.size();i++)
    {
        int row=hashmap[arr[i]].first;
        int col=hashmap[arr[i]].second;
        row_filled[row]++;
        col_filled[col]++;
        cout<<"arr[i]="<<arr[i]<<endl;
        if(row_filled[row]==n){
            break;
        }
        if(col_filled[col]==m){
            cout<<"col_filled="<<col_filled[col]<<" n="<<n<<" i="<<i<<endl;
            break;
        }
    }
    cout<<i;
}