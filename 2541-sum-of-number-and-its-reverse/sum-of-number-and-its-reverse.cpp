class Solution {
public:
    bool sumOfNumberAndReverse(int num) {

        vector <int> nums;
        for (int i = 0; i <= num; i++) {
            nums.push_back(i);
        }

        string s = "";

        for (int i = 0; i < nums.size(); i++) {
            s = to_string(nums[i]);
            reverse(s.begin(),s.end());

            int reversedNO = stoi(s);

            if (nums[i] + reversedNO == num) {
                return true;
            }
        }

        return false;
        
    }
};