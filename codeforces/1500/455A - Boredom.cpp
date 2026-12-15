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

    ll t = 1;

    while (t-- != 0) {
        ll n;
        cin >> n;
        unordered_map<ll, ll> frequency;
        ll maximum = -1;

        for (int i = 0; i < n; i++) {
            ll temp;
            cin >> temp;
            frequency[temp]++;
            maximum = max(maximum, temp);
        }

        ll prev1 = 0;
        ll prev2 = frequency[1];
        ll ans = frequency[1];

        for (int i = 2; i <= maximum; i++) {
            ans = max(frequency[i] * i + prev1, prev2);
            prev1 = prev2;
            prev2 = ans;
        }

        cout << ans << endl;

    }
    
    return 0;
}
