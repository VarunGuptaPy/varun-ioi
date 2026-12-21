#include <bits/stdc++.h>
using namespace std;

class DSU {
    vector<int> par, sz;

public:
    DSU(int n) {
        par.resize(n + 1);
        sz.resize(n + 1, 1);

        iota(par.begin(), par.end(), 0);
    }

    int findSet(int x) {
        if (par[x] == x)
            return x;

        return par[x] = findSet(par[x]);
    }

    void unionSet(int a, int b) {
        a = findSet(a);
        b = findSet(b);

        if (a == b)
            return;

        if (sz[a] < sz[b])
            swap(a, b);

        par[b] = a;
        sz[a] += sz[b];
    }

    int getSize(int x) {
        return sz[findSet(x)];
    }
};

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    vector<int> color(n + 1);
    DSU dsu(n);

    for (int i = 1; i <= n; i++)
        cin >> color[i];

    // Construct connected components
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        dsu.unionSet(u, v);
    }

    // Count color frequencies in each component
    vector<map<int, int>> freq(n + 1);

    for (int i = 1; i <= n; i++) {
        int root = dsu.findSet(i);
        freq[root][color[i]]++;
    }

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        // Process each component only once
        if (dsu.findSet(i) != i)
            continue;

        int maxFreq = 0;

        for (auto [c, f] : freq[i]) {
            maxFreq = max(maxFreq, f);
        }

        ans += dsu.getSize(i) - maxFreq;
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}