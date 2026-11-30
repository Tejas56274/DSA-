#include <vector>
#include <algorithm>

class Solution {
public:
    // Return the maximum area of water that can be contained.
    // The height vector is passed as a const reference.
    int maxArea(const std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxWater = 0;

        while (left < right) {
            int width = right - left;
            int h = std::min(height[left], height[right]);
            maxWater = std::max(maxWater, width * h);

            // Move the pointer at the shorter line inward.
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxWater;
    }
};