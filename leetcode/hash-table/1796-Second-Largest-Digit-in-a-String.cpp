class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second_largest = -1;

        for (char c: s) {
            if (c - '0' > largest && c - '0' < 10) {
                second_largest = largest;
                largest = c - '0';
            }
            else if (c - '0' > second_largest && c - '0' < 10 && largest != c - '0') {
                second_largest = c - '0';
            }
        }

        return second_largest;
    }
};