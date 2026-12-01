class Solution {
public:
    int shipWithinDays(const std::vector<int>& weights, int D) {
        int min_cap = 0;
        int max_cap = 0;
        for (int w : weights) {
            min_cap = std::max(min_cap, w);
            max_cap += w;
        }

        while (min_cap < max_cap) {
            int mid = min_cap + (max_cap - min_cap) / 2;
            int days = 1;
            int cur = 0;
            for (int w : weights) {
                if (cur + w > mid) {
                    ++days;
                    cur = 0;
                }
                cur += w;
            }
            if (days > D) {
                min_cap = mid + 1;
            } else {
                max_cap = mid;
            }
        }
        return min_cap;
    }
};