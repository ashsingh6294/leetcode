class Solution {
public:
    int secondHighest(string s) {

        vector <int> nums;

        for (char ch : s) {
            if (isdigit(ch)) {
                nums.push_back(ch - '0');
            }
        }

        int n = nums.size();
        int largest = -1;
        int second_largest = -1;

        for (int num : nums) {
            if (num > largest) {
                second_largest = largest;
                largest = num;
            }

            if (num > second_largest && num < largest) {
                second_largest = num;
            }
        }

        return second_largest;
        
    }
};