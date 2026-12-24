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

    vector<vector<pair<int, int>>> graph(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        graph[a].push_back({b, c});
        graph[b].push_back({a, -c});
    }

    vector<bool> visited(n + 1, false);
    vector<ll> position(n + 1);

    for (int i = 1; i <= n; i++) {
        if (visited[i]) continue;

        queue<int> q;
        q.push(i);

        visited[i] = true;
        position[i] = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            for (auto [child, weight] : graph[curr]) {
                ll expected = position[curr] + weight;

                if (!visited[child]) {
                    visited[child] = true;
                    position[child] = expected;
                    q.push(child);
                } else if (position[child] != expected) {
                    cout << "NO\n";
                    return;
                }
            }
        }
    }

    cout << "YES\n";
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