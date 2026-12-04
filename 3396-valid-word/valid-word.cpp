class Solution {
public:
    bool isValid(string word) {

        if (word.size() < 3) {
            return false;
        }

        int vowels = 0;
        int consonants = 0;

        for (int i = 0; i < word.size(); i++) {

            char ch = tolower(word[i]);

            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            }

            else if (isalpha(word[i])) {
                consonants++;
            }

            if (!isalnum(word[i])) {
                return false;
            }
        }

        return vowels > 0 && consonants > 0;
        
    }
};