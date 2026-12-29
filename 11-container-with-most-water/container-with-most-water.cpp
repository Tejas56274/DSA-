#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxWater = 0;
        while (left < right) {
            int width = right - left;
            int ht = min(height[left], height[right]);
            int current = width * ht;
            maxWater = max(maxWater, current);
            // Move the pointer at the shorter line inward
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxWater;
    }
};