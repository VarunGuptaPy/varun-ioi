
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll childCount(const vector<vector<int>>& graph,
              vector<ll>& count, int node, int p) {

    ll total = 1;

    for (int child : graph[node]) {
        if (child == p) continue;

        total += childCount(graph, count, child, node);
    }

    return count[node] = total;
}

ll dfs(const vector<vector<int>>& graph,
       vector<ll>& count, int node, int p) {

    vector<int> children;

    for (int child : graph[node]) {
        if (child == p) continue;
        children.push_back(child);
    }

    if (children.size() == 0) {
        return 0;
    }

    if (children.size() == 1) {
        return count[children[0]] - 1;
    }

    int a = children[0];
    int b = children[1];

    return max(
        count[a] - 1 + dfs(graph, count, b, node),
        count[b] - 1 + dfs(graph, count, a, node)
    );
}

void solve() {
    int n;
    cin >> n;

    vector<vector<int>> graph(n + 1);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    vector<ll> count(n + 1);

    childCount(graph, count, 1, -1);

    cout << dfs(graph, count, 1, -1) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases;
    cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}
