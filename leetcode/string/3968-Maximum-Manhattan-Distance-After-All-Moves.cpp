class Solution {
public:
    int maxDistance(string moves) {
        int x = 0;
        int y = 0;
        int undr = 0;
        
        for (int i = 0; i < moves.size(); i++) {
            if (moves[i] == 'R') {
                x++;
            } else if (moves[i] == 'L') {
                x--;
            } else if (moves[i] == 'U') {
                y++;
            } else if (moves[i] == 'D') {
                y--;
            } else {
                undr++;
            }
        }

        return abs(x) + abs(y) + undr;
    }
};