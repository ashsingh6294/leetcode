class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        vector <long long> prefix(n);
        int ans = 0;
        int minavg = INT_MAX;

        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        long long total = prefix[n-1];

        for (int i = 0; i < n; i++) {
            long long leftavg = prefix[i] / (i+1);

            long long rightavg = 0;
            if (i != n - 1) {
                rightavg = (total - prefix[i]) / (n-i-1);
            }

            long long absolute = abs(leftavg - rightavg);

            if (minavg > absolute) {
                minavg = absolute;
                ans = i;
            }
            
        }

        return ans;
        
    }
};