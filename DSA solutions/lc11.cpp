#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = height.size();
    int area = 0;
    int p1=0,p2=height.size()-1;
    while(p1<p2)
    {
        area=max(area,min(height[p1],height[p2])*(p2-p1));
        if(height[p1]<=height[p2]) p1++;
        else if(height[p1]>height[p2]) p2--;
    }
    cout << area;
}
