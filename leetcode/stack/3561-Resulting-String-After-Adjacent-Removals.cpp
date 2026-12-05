class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (!st.empty() && (check(s[i], st.top()))) {
                st.pop();
            } else {
                st.push(s[i]);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }

    bool check(char c1, char c2) {
        if ((c1 == 'z' && c2 == 'a') || (c1 == 'a' && c2 == 'z')) {
            return true;
        }
        return abs((c1 - c2) % 26) == 1;
    }
};