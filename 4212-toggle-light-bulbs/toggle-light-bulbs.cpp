class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        
        int n = nums.size();
        unordered_set <int> st;

        for (int i = 0; i < n; i++) {
            if (st.find(nums[i]) != st.end()) {
                st.erase(nums[i]);
            } else {
                st.insert(nums[i]);
            }
        }

        vector <int> ans(st.begin(),st.end());
        sort(ans.begin(),ans.end());

        return ans;
    }
};