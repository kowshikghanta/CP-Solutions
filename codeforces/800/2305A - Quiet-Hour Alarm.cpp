#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vector<int>>;
using vvll = vector<vector<ll>>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define pb push_back
#define all(a) a.begin(), a.end()
#define sz(a) (ll)a.size()
#define f(i, a, b) for (ll i = a; i < b; i++)
#define rf(i, a, b) for (ll i = a; i >= b; i--)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t-- != 0) {
        ll a, d, l, r, k;

        cin >> a >> d >> l >> r >> k;
        
        int ans = -1;
        for (int i = 0; i < k; i++) {
            if (ans == -1) {
                ans = a;
            } else {
                ans += d;
            }
            if (ans >= l && ans <= r) {
                ans = r + 1;
            }
        }

        cout << ans << endl;
    }
    
    return 0;
}
