#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = static_cast<int>(height.size()) - 1;
        int maxwater = 0;
        while (l < r) {
            int width = r - l;
            int ht = min(height[l], height[r]);
            int currwater = width * ht;
            maxwater = max(maxwater, currwater);
            if (height[l] < height[r])
                ++l;
            else
                --r;
        }
        return maxwater;
    }
};