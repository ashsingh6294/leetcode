class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int n = nums.size();

        int minsum = INT_MAX;
        int maxsum = INT_MIN;
        int total = 0; int s1 = 0; int s2 = 0;

        for (int i = 0; i < n; i++) {
            total += nums[i];

            s1 += nums[i];
            s2 += nums[i];

            maxsum = max(maxsum,s1);
            minsum = min(minsum,s2);

            if (s1 < 0) s1 = 0;
            if (s2 > 0) s2 = 0;
        }

        if (maxsum < 0) return maxsum;

        return max(maxsum,total - minsum);
    }
};