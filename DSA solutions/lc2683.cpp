#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> derived={1,1,0},result;
    result.push_back(0);
    for(int i=0;i<derived.size()-1;i++)
    {
        if(derived[i]) result.push_back(!result[i]);
        else result.push_back(result[i]);
    }
    if(result.back()^result.front()==derived.back()) cout<<true;
    else cout<<false;

    cout<<endl;
    //Another approach
    int answer=0;
    for(int i=0;i<derived.size()-1;i++)
    {
        if(derived[i]) answer=!answer;
    }
    if(0^answer==derived.back()) cout<<true;
    else cout<<false;
}