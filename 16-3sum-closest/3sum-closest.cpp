class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        sort(nums.begin(),nums.end());

        int n = nums.size();
        int closest = nums[0] + nums[1] + nums[2];
        

        for (int i = 0; i < nums.size(); i++) {

            if (i > 0 && nums[i] == nums[i-1]) {
                continue;
            }

            int k = i+1;;
            int j = n - 1;

            while (k < j) {
                int sum = nums[i] + nums[k] + nums[j];

                if (sum > target ) {
                    j--;
                } 
                
                else if (sum < target) {
                    k++;
                }

                else {
                    return target;
                }
                
                if (abs(sum - target) < abs(closest - target)) {
                    closest = sum;
                }
            }
        }

        return closest;
    }
};