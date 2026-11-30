#include <vector>
#include <algorithm>

class Solution {
public:
    // Determine the minimum ship capacity needed to ship all packages within D days.
    // The weights vector is passed as a const reference to avoid unnecessary copying.
    int shipWithinDays(const std::vector<int>& weights, int D) {
        int minCap = 0;               // lower bound: max single package weight
        int maxCap = 0;               // upper bound: sum of all weights

        for (int w : weights) {
            minCap = std::max(minCap, w);
            maxCap += w;
        }

        // Binary search between minCap and maxCap (inclusive).
        while (minCap < maxCap) {
            int mid = minCap + (maxCap - minCap) / 2; // candidate capacity
            int daysNeeded = 1;
            int curLoad = 0;

            for (int w : weights) {
                if (curLoad + w > mid) {
                    ++daysNeeded;   // need an extra day
                    curLoad = 0;
                }
                curLoad += w;
            }

            if (daysNeeded > D) {
                // Capacity too small, increase lower bound.
                minCap = mid + 1;
            } else {
                // Capacity sufficient, try to lower the upper bound.
                maxCap = mid;
            }
        }
        return minCap;
    }
};