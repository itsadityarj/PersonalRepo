#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> derived={1,1,0};
    int answer=0;
    for(int i=0;i<derived.size()-1;i++)
    {
        if(derived[i]) answer=!answer;
    }
    if(0^answer==derived.back()) cout<<true;
    else cout<<false;
}