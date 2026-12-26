#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<vector<int>> graph;

void dfs(int node, int parent, vector<ll>& dist) {
    for (int child : graph[node]) {
        if (child == parent) continue;

        dist[child] = dist[node] + 1;
        dfs(child, node, dist);
    }
}

void solve() {
    int n;
    ll k, c;
    cin >> n >> k >> c;

    graph.assign(n + 1, {});

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<ll> distRoot(n + 1);
    vector<ll> distA(n + 1);
    vector<ll> distB(n + 1);

    // Find first diameter endpoint A
    dfs(1, -1, distRoot);

    int A = max_element(distRoot.begin() + 1,
                        distRoot.end()) - distRoot.begin();

    // Find second diameter endpoint B
    dfs(A, -1, distA);

    int B = max_element(distA.begin() + 1,
                        distA.end()) - distA.begin();

    // Calculate distances from B
    dfs(B, -1, distB);

    ll ans = 0;

    for (int u = 1; u <= n; u++) {
        ll cost = k * max(distA[u], distB[u]);
        ll expense = c * distRoot[u];

        ans = max(ans, cost - expense);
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