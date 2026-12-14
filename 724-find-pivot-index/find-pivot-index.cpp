class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();
        vector <int> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        vector <int> suffix(n);
        suffix[n-1] = nums[n-1];

        for (int i = n-2; i >= 0; i--) {
            suffix[i] = suffix[i+1] + nums[i];
        }

        int leftsum = 0;
        int rightsum = 0;

        for (int i = 0; i < n; i++) {
            if (i == 0) leftsum = 0;
            else leftsum = prefix[i-1];

            if (i == n-1) rightsum = 0;
            else rightsum = suffix[i+1];

            if (leftsum == rightsum) {
                return i;
            }
        }

        return -1;
        
    }
};