#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s="ucvbutgkohgbcobqeyqwppbxqoynxeuuzouyvmydfhrprdbuzwqebwuiejoxsxdhbmuaiscalnteocghnlisxxawxgcjloevrdcj";
    unordered_map<char,int> mymap;
    int size=s.size();
    for(char i:s)
    {
        mymap[i]++;
        if(mymap[i]==3)
        {
            mymap[i]=1;
            size-=2;
        }
    }
    cout<< size;
}