#include <iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={1,3,5,2,7,5};
    int minK=1, maxK=5;
    int lastInvalid = -1, lastMin = -1, lastMax = -1;
    long long ans = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++) {
        if (nums[i] < minK || nums[i] > maxK) {
            lastInvalid = i;
        }
        if (nums[i] == minK) {
            lastMin = i;
        }
        if (nums[i] == maxK) {
            lastMax = i;
        }
        ans += max(0, min(lastMax, lastMin) - lastInvalid);
    }
    cout<<ans<<endl;
}