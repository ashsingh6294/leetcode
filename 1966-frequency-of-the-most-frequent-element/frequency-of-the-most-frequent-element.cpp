class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {

        sort(nums.begin(),nums.end());

        int n = nums.size();
        int j = 0;
        int maxi = 0;
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            while ((long) nums[i] * (i - j + 1) - sum > k) {
                sum -= nums[j];
                j++;
            }

            maxi = max(maxi,i - j + 1);
        }

        return maxi;
        
    }
};