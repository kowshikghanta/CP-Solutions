using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;

#define pb push_back
#define sz(a) (ll)a.size()
#define f(i,a,b) for(ll i=a;i<b;i++)

class Solution {
public:
    vi parent, size;

    int find(int u) {
        if(parent[u] == u) return u;
        return parent[u] = find(parent[u]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if(u == v) return;

        if(size[u] < size[v]) swap(u, v);

        parent[v] = u;
        size[u] += size[v];
    }

    vector<bool> friendRequests(
        int n, vvi& restrictions, vvi& requests
    ) {
        parent.resize(n);
        size.assign(n, 1);

        f(i,0,n) parent[i] = i;

        vector<bool> ans;

        for(auto &r : requests) {
            int u = find(r[0]);
            int v = find(r[1]);

            if(u == v) {
                ans.pb(true);
                continue;
            }

            bool isValid = true;

            for(auto &res : restrictions) {
                int a = find(res[0]);
                int b = find(res[1]);

                if((a == u && b == v) ||
                   (a == v && b == u)) {
                    isValid = false;
                    break;
                }
            }

            if(isValid) unite(u, v);

            ans.pb(isValid);
        }

        return ans;
    }
};