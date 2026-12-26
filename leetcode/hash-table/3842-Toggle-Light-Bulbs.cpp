class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> hs;

        for (int i: bulbs) {
            if (hs.contains(i)) {
                hs.erase(i);
            } else {
                hs.insert(i);
            }
        }

        vector<int> ans;

        for (int i: hs) {
            ans.push_back(i);
        }

        return ans;
    }
};