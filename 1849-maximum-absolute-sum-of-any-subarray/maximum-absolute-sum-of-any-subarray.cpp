class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int n = nums.size();

        int maxcurr = 0;
        int maxsum = 0;
        int mincurr = 0;
        int minsum = 0;

        for (int i = 0; i < n; i++) {

            maxcurr = max(nums[i],maxcurr + nums[i]);
            maxsum = max(maxsum,maxcurr);

            mincurr = min(nums[i],mincurr + nums[i]);
            minsum = min(minsum,mincurr);
        }

        return max(maxsum,abs(minsum));
        
    }
};
