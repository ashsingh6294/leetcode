class Solution {
public:
    bool judgeSquareSum(int c) {

        long long left = 0;
        long long right = sqrt(c);

        while (left <= right) {
            long long sumsq = 1LL * ((left*left) + (right*right));

            if (sumsq == c) {
                return true;
            } else if (sumsq > c) {
                right--;
            } else {
                left++;
            }
        }

        return false;
    }
};