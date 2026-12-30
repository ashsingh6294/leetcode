class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {

        unordered_map <string,int> mp;

        int count = 0;

        for (int i = 0; i < words.size(); i++) {
            mp[words[i]]++;
        }

        for (auto it : mp) {
            string word = it.first;
            int occ = it.second;
            int j = 0;

            for (int i = 0; i < s.size() && j < word.size(); i++) {
                if (s[i] == word[j]) {
                    j++;
                }
            }

            if ( j == word.size()) {
                count += occ;
            }
        }

        return count;

    }
};