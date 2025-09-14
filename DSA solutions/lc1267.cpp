#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> grid={{1,1,0,0},{0,0,1,0},{0,0,1,0},{0,0,0,1}};
    vector<pair<int,int>> counter;
    for(int i=0;i<grid.size();i++)
    {
        for(int j=0;j<grid[0].size();j++)
        {
            if(grid[i][j]==1)
            {
                counter.push_back(make_pair(i,j));
            }
        }
    }
    for(int i=0;i<counter.size();i++)
    {
        
    }
    
}