class Solution {
public:
    int numOfSubarrays(vector<int>& nums) {

        int n = nums.size();
        int m = 1e9 + 7;

        int sum = 0;
        int count = 0;
        int oddsum = 0;
        int evensum = 1;

        for (int num : nums) {
            sum += num;

            if (sum % 2 == 0) {
                count = (count + oddsum) % m;
                evensum++;
            } else {
                count = (count + evensum) % m;
                oddsum++;
            }
        }

        return count;
        
    }
};