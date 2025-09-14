#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums={1,4,5,6,7,6,5,4,2,1};
    int max_size = 0, count = 1, decreasing = nums[0] < nums[1] ? 0 : 1;
    for (int i = 0; i < nums.size()-1; i++) {
        if (nums[i] < nums[i + 1] && !decreasing ||
            nums[i] > nums[i + 1] && decreasing) {
            count++; 
        } else {
            count = 1;
        }
        if (nums[i] < nums[i + 1] && decreasing) {
            decreasing = 0;
            count=2;
        }
        if (nums[i] > nums[i + 1] && !decreasing) {
            decreasing = 1;
            count=2;
        }
        max_size = max(max_size, count);
    }
    cout<<"Max Size= "<<max_size;
}