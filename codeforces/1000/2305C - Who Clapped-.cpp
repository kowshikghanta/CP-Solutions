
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
        ll n;
        cin >> n;

        vll a(n);

        f(i, 0, n) {
            cin >> a[i];
        }
        if (n == 1) {
            cout << 1 << endl;
            continue;
        }
        int ans = 0;
        bool flag = false;

        f(i, 0, n - 1) {
            if (abs(a[i] - a[i + 1]) > 1) {
                flag = true;
                break;
            }
        }

        if (flag) {
            cout << -1 << '\n';
            continue;
        }

        f(i, 0, n) {
            if (i == 0 && a[i] <= a[i + 1]) {
                ans++;
            } 
            else if (i == n - 1 && a[i] <= a[i - 1]) {
                ans++;
            } 
            else if (i > 0 && i < n - 1) {
                if (a[i] <= a[i - 1] && a[i] <= a[i + 1]) {
                    ans++;
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
