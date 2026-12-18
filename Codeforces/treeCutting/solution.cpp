#include <bits/stdc++.h>
using namespace std;

int dfs(int node, int p, int x, int &cnt,
        vector<vector<int>> &g) {

    int sz = 1;

    for (int child : g[node]) {
        if (child == p) continue;

        sz += dfs(child, node, x, cnt, g);
    }

    if (sz >= x) {
        cnt++;
        return 0;
    }

    return sz;
}

void solve() {
    int n, k;
    cin >> n >> k;

    vector<vector<int>> g(n + 1);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        g[a].push_back(b);
        g[b].push_back(a);
    }

    int l = 1, r = n / (k + 1);
    int ans = 1;

    while (l <= r) {
        int mid = l + (r - l) / 2;

        int cnt = 0;
        dfs(1, -1, mid, cnt, g);

        if (cnt >= k + 1) {
            ans = mid;
            l = mid + 1;
        }
        else {
            r = mid - 1;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();
}