class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxWater = 0;

        while (left < right) {
            // Width between the two lines
            int width = right - left;
            // Height is limited by the shorter line
            int currentHeight = std::min(height[left], height[right]);
            // Area formed by the current pair of lines
            int currentWater = width * currentHeight;
            maxWater = std::max(maxWater, currentWater);

            // Move the pointer at the shorter line inward, hoping for a taller line
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxWater;
    }
};