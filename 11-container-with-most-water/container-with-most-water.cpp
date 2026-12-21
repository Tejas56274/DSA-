class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int maxWater = 0;
        while (left < right) {
            int width = right - left;
            int ht = min(height[left], height[right]);
            maxWater = max(maxWater, width * ht);
            // Move the pointer at the shorter line inward to potentially find a larger area
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return maxWater;
    }
};