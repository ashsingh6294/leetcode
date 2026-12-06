class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();
        int maxlen = 0;
        int start = 0;

        for (int mid = 0; mid < n; mid++) {
            int left = mid;
            int right = mid;

            while (left >= 0 && right < n && s[left] == s[right]) {
                left--;
                right++;

                int len = right - left - 1;

                if (len > maxlen) {
                    maxlen = len;
                    start = left + 1;
                }
            }
        }

        for (int mid = 0; mid < n; mid++) {
            int left = mid;
            int right = mid + 1;

            while (left >= 0 && right < n && s[left] == s[right]) {
                left--;
                right++;
            }

            int len = right - left - 1;

            if (len > maxlen) {
                maxlen = len;
                start = left + 1;
            }
        }

        return s.substr(start,maxlen);
    }
};