class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {

        int n = arr.size();
        vector <int> prefix(n);
        prefix[0] = arr[0];
        int oddsum = 0;

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + arr[i];
        }

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if ((j - i + 1) % 2 != 0) {
                    if (i == 0) {
                        oddsum += prefix[j];
                    } else {
                        oddsum += prefix[j] - prefix[i-1];
                    }
                }
            }
        }

        return oddsum;
    }
};