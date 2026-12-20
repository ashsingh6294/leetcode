class Solution {
public:
    int minOperations(vector<int>& nums, int x) {

        int n = nums.size();
        int totalsum = 0;

        for (int i = 0; i < n; i++) {
            totalsum += nums[i];
        }

        int target = totalsum - x;
        if (target == 0) return n;
        if (target < 0) return -1;

        unordered_map <int,int> mp;
        mp[0] = -1;
        int subsum = 0;
        int len = 0;
        int maxlen = -1;

        for (int i = 0; i < n; i++) {
            subsum += nums[i];

            if (mp.find(subsum - target) != mp.end()) {
                len = i - mp[subsum - target];
                maxlen = max(len,maxlen);
            }

            mp[subsum] = i;
        }

        return maxlen == -1 ? -1 : n - maxlen;
        
    }
};