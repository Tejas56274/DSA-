#include <vector>
#include <algorithm>

class Solution {
public:
    int maxArea(const std::vector<int>& height) {
        std::size_t left = 0;
        std::size_t right = height.size() - 1;
        int max_water = 0;

        while (left < right) {
            int width = static_cast<int>(right - left);
            int h = std::min(height[left], height[right]);
            max_water = std::max(max_water, width * h);

            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return max_water;
    }
};