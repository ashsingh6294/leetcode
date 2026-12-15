class Solution {
public:
    int numOfSubarrays(vector<int>& nums) {

        int n = nums.size();
        vector <long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        long long count = 0;
        long long oddsum = 0;
        long long evensum = 1;
        int MOD = 1e9 + 7;

        for (int i = 0; i < n; i++) {
            if (prefix[i] % 2 != 0) {
                count = (count + evensum) % MOD;
                oddsum++;
            } else {
                count = (count + oddsum) % MOD;
                evensum++;
            }
        }

        return count;
        
    }
};