class Solution {
public:
    string minWindow(string s, string t) {

        if (s.empty() || t.empty()) return "";

        int i = 0;
        int j = 0;
        int count = 0;

        unordered_map <char,int> mp;

        for (int k = 0; k < t.size(); k++) {
            mp[t[k]]++;
        }

        int start = 0;
        int minlen = INT_MAX;

        while (j < s.size()) {
            if (mp.find(s[j]) != mp.end()) {
                if (mp[s[j]] > 0) {
                    count++;
                }
                mp[s[j]]--;
            }
            
            j++;

            while (count == t.size()) {
                if (j - i < minlen) {
                    minlen = j - i;
                    start = i;
                }

                if (mp.find(s[i]) != mp.end()) {
                    mp[s[i]]++;
                    if (mp[s[i]] > 0) {
                        count--;
                    }
                }

                i++;
            }
        }

        if (minlen == INT_MAX) return "";

        return s.substr(start,minlen);
        
    }
};