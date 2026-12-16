#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<vector<pair<int, ll>>> graph;
vector<ll> a;

int saved = 0;

void dfs(int u, ll mx) {
    if (mx > a[u])
        return;

    saved++;

    for (auto [v, w] : graph[u]) {
        dfs(v, max(0LL, mx + w));
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    graph.resize(n + 1);
    a.resize(n + 1);

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 2; i <= n; i++) {
        int p;
        ll w;
        cin >> p >> w;

        graph[p].push_back({i, w});
    }

    dfs(1, 0);

    cout << n - saved << '\n';
}