class Solution {
public:
    int shipWithinDays(const std::vector<int>& weights, int D) {
        int minCap = 0;
        int maxCap = 0;
        for (int w : weights) {
            minCap = std::max(minCap, w); // at least the heaviest package
            maxCap += w;                  // sum of all packages
        }

        while (minCap < maxCap) {
            int mid = minCap + (maxCap - minCap) / 2; // candidate capacity
            int daysNeeded = 1;
            int currentLoad = 0;
            for (int w : weights) {
                if (currentLoad + w > mid) {
                    ++daysNeeded;
                    currentLoad = 0;
                }
                currentLoad += w;
            }
            if (daysNeeded > D) {
                minCap = mid + 1; // need more capacity
            } else {
                maxCap = mid; // can try smaller capacity
            }
        }
        return minCap;
    }
};