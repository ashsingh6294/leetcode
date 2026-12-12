class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        int count = 0;
        
        vector <int> prefix(n);
        prefix[0] = nums[0];
        unordered_map <int,int> mp;
        mp[0] = 1;

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        for (int j = 0; j < n; j++) {
            int sum = prefix[j] - k;

            if (mp.find(sum) != mp.end()) {
                count += mp[sum];
            }

            mp[prefix[j]]++;
        }

        return count;
    }
};