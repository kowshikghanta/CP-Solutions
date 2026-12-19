class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;

        for (int i = 0; i < words.size(); i++) {
            if (!compare(words[i], s, j)) {
                return false;
            }
            if (j == s.size()) {
                return true;
            }
        }

        return false;
    }

    bool compare(string word, string s, int& j) {
        int i = 0;
        while (j != s.size() && i != word.size()) {
            if (s[j] == word[i]) {
                i++;
                j++;
            } else {
                return false;
            }
        }
        if (i != word.size()) {
            return false;
        }

        return true;
    } 
};