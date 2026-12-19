class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {

        int n = nums.size();
        
        unordered_map <int,int> mp;
        int prefsum = 0;
        int count = 0;
        mp[0] = 1;

        for (int i = 0; i < n; i++) {
            if (nums[i] % 2 == 1) {
                nums[i] = 1;
            } else {
                nums[i] = 0;
            }

            prefsum += nums[i];
            count += mp[prefsum - k];
            mp[prefsum]++;
        }

        return count;

    }
};