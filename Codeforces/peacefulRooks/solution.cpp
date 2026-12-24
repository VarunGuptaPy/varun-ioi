#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> graph(n + 1);
    vector<bool> visited(n + 1, false);

    int total = 0;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        if (a == b) continue;

        graph[a].push_back(b);
        graph[b].push_back(a);

        total++;
    }

    for (int i = 1; i <= n; i++) {
        if (visited[i]) continue;

        queue<int> q;
        q.push(i);
        visited[i] = true;

        int nodes = 0;
        int edges = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            nodes++;
            edges += graph[curr].size();

            for (int child : graph[curr]) {
                if (visited[child]) continue;

                visited[child] = true;
                q.push(child);
            }
        }

        edges /= 2;

        if (edges == nodes) {
            total++;
        }
    }

    cout << total << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 1;
    cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}