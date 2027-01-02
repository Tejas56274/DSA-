class Solution {
public:
    // Determine the minimal ship capacity to ship all packages within D days.
    int shipWithinDays(const vector<int>& weights, int D) {
        int minCap = 0;
        int maxCap = 0;
        for (int w : weights) {
            minCap = max(minCap, w); // at least the heaviest package
            maxCap += w;             // sum of all weights as upper bound
        }

        while (minCap < maxCap) {
            int mid = minCap + (maxCap - minCap) / 2;
            int daysNeeded = 1;
            int curLoad = 0;
            for (int w : weights) {
                if (curLoad + w > mid) {
                    ++daysNeeded;
                    curLoad = 0;
                }
                curLoad += w;
            }
            if (daysNeeded > D) {
                minCap = mid + 1; // need larger capacity
            } else {
                maxCap = mid;     // capacity may be sufficient, try smaller
            }
        }
        return minCap;
    }
};