class Solution {
public:
    int mirrorFrequency(string s) {
        int ans = 0;
        unordered_map<char, int> hm;
        
        for (char c: s) {
            hm[c]++;
        }

        for (int i = 0; i < 13; i++) {
            ans += (abs(hm['a' + i] - hm['a' + 25 - i]));
            
        }

        for (int i = 0; i < 5; i++) {
            ans += (abs(hm['0' + i] - hm['0' + 9 - i]));
            
        }

        return ans;
    }
};