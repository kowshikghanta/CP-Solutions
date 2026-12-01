using ll = long long;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm((ll)a, (ll)b);
        ll bc = lcm((ll)b, (ll)c);
        ll ac = lcm((ll)a, (ll)c);
        ll abc = lcm(ab, (ll)c);

        ll low = 1, high = 2e9;
        ll ans = -1;

        while(low <= high) {
            ll mid = low + (high - low) / 2;

            ll cnt = mid/a + mid/b + mid/c
                   - mid/ab - mid/bc - mid/ac
                   + mid/abc;

            if(cnt >= n) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};