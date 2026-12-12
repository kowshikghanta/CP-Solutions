class Solution {
public:
    string breakPalindrome(string palindrome) {
        if (palindrome.size() == 1) {
            return "";
        } 

        int n = palindrome.size();
        bool not_found = false;
        for (int i = 0; i < palindrome.size(); i++) {
            if (n % 2 == 1 && i == n / 2) {
                continue;
            }
            if (palindrome[i] != 'a') {
                palindrome[i] = 'a';
                not_found = true;
                break;
            }
        }

        if (!not_found) {
            palindrome[n - 1] = 'b';
        }

        return palindrome;
    }
};