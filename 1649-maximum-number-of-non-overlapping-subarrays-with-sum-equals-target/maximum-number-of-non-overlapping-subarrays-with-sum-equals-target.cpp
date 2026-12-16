class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int target) {

        int n = nums.size();
        unordered_set <int> st;
        st.insert(0);
        int sum = 0; int count = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            int complement = sum - target;

            if (st.find(complement) != st.end()) {
                count++;
                sum = 0;
                st.clear();
                st.insert(0);
            } else {
                st.insert(sum);
            }
        }

        return count;
        
    }
};