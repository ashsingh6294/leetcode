class Solution {
public:
    int sumOfUnique(vector<int>& nums) {

        int n = nums.size();

        unordered_map <int,int> mp;

        for (int num : nums) {
            mp[num]++;
        }

        int sum = 0;

        for (int num : nums) {
            if (mp[num] == 1) {
                sum += num;
            }
        }
        
        return sum;
    }
};