class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {

        int n = s.size();

        unordered_set <string> seen;
        unordered_set <string> result;

        for (int i = 0; i <= n - 10; i++) {
            string sub = s.substr(i,10);

            if (seen.contains(sub)) {
                result.insert(sub);
            }

            seen.insert(sub);
        }

        return vector <string> (result.begin(),result.end());


        
    }
};