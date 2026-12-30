#include <vector>
#include <algorithm>

class Solution {
public:
    // Returns the maximum area of water that can be contained.
    int maxArea(const std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxArea = 0;

        while (left < right) {
            int width = right - left;
            int currentHeight = std::min(height[left], height[right]);
            int currentArea = width * currentHeight;
            maxArea = std::max(maxArea, currentArea);

            // Move the pointer at the shorter line inward,
            // because moving the longer line cannot increase the area.
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxArea;
    }
};