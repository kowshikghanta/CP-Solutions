class Solution {
public:
    using vi = vector<int>;
    using vvi = vector<vi>;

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

    string smallestStringWithSwaps(string s, vvi& pairs) {
        int n = s.size();

        parent.resize(n);
        size.resize(n, 1);

        iota(parent.begin(), parent.end(), 0);

        for(auto &p : pairs)
            unite(p[0], p[1]);

        vector<string> groups(n);

        for(int i = 0; i < n; i++)
            groups[find(i)].push_back(s[i]);

        for(auto &g : groups)
            sort(g.rbegin(), g.rend());

        for(int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};