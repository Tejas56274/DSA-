class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxWater = 0;

        while (left < right) {
            int width = right - left;
            int h = std::min(height[left], height[right]);
            int current = width * h;
            if (current > maxWater) {
                maxWater = current;
            }

            // Move the pointer at the shorter line inward.
            // Advancing the longer line cannot increase the area.
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxWater;
    }
};