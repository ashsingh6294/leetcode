class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int n = nums.size();

        int maxsum = INT_MIN;
        int minsum = INT_MAX;

        int mincurr = 0;
        int maxcurr = 0;

        for (int i = 0; i < n; i++) {
            maxcurr = max(nums[i],maxcurr + nums[i]);
            maxsum = max(maxsum,maxcurr);

            mincurr = min(nums[i],mincurr + nums[i]);
            minsum = min(minsum,mincurr);
        }

        return max(maxsum,abs(minsum));
        
    }
};