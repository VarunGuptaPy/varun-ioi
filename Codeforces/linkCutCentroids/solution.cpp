#include <bits/stdc++.h>
using namespace std;

int dfs(int node, int parent,
        vector<vector<int>>& graph,
        vector<int>& subtreeCount,
        vector<int>& ps) {

    ps[node] = parent;
    subtreeCount[node] = 1;

    for (int child : graph[node]) {
        if (child == parent) continue;

        subtreeCount[node] += dfs(
            child, node, graph, subtreeCount, ps
        );
    }

    return subtreeCount[node];
}

void solve() {
    int n;
    cin >> n;

    vector<vector<int>> graph(n + 1);
    vector<int> subtreeCount(n + 1);
    vector<int> parent(n + 1);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    dfs(1, -1, graph, subtreeCount, parent);

    vector<int> centroids;

    for (int i = 1; i <= n; i++) {
        int maximumSubtreeSize = n - subtreeCount[i];

        for (int child : graph[i]) {
            if (child == parent[i]) continue;

            maximumSubtreeSize = max(
                maximumSubtreeSize,
                subtreeCount[child]
            );
        }

        if (maximumSubtreeSize <= n / 2) {
            centroids.push_back(i);
        }
    }

    if (centroids.size() == 1) {
        cout << 1 << " " << graph[1][0] << "\n";
        cout << 1 << " " << graph[1][0] << "\n";
    } else {
        int c1 = centroids[0];
        int c2 = centroids[1];

        for (int child : graph[c1]) {
            if (child == c2) continue;

            // Cut this edge
            cout << c1 << " " << child << "\n";

            // Connect the subtree to c2
            cout << c2 << " " << child << "\n";

            break;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}