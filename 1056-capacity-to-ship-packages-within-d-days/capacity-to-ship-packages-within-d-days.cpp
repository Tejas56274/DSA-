#include <vector>
#include <algorithm>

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
            int days_needed = 1;
            int cur_sum = 0;
            for (int w : weights) {
                if (cur_sum + w > mid) {
                    ++days_needed;
                    cur_sum = 0;
                }
                cur_sum += w;
            }
            if (days_needed > D) {
                min_cap = mid + 1;
            } else {
                max_cap = mid;
            }
        }
        return min_cap;
    }
};