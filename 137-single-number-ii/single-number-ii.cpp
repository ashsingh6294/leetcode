class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int n = nums.size();
        unordered_map <int,int> mp;
        int ans = 0;

        for (int val : nums) {
            mp[val]++;
        }

        for (int val : nums) {
            if (mp[val] == 1) {
                ans = val;
            }
        }

        return ans;
        
    }
};