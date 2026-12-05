class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int n = nums.size();
        long long j = 0;
        long long sum = 0;

        int minlen = INT_MAX;

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            while (sum >= target) {
                if (i - j + 1 < minlen) {
                    minlen = i - j + 1;
                }
                sum -= nums[j];
                j++;
            }
        }

        if (minlen == INT_MAX) {
            minlen = 0;
        }

        return minlen;
        
    }
};