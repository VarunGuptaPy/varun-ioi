#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Edge {
    int to;
    ll weight;
    int id;
};

void solve() {
    int n, m;
    cin >> n >> m;

    int s, t, u, v;
    cin >> s >> t >> u >> v;

    vector<vector<Edge>> graph(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        ll c;
        cin >> a >> b >> c;

        graph[a].push_back({b, c, i});
        graph[b].push_back({a, c, i});
    }

    vector<bool> freeEdge(m, false);
    vector<int> parent(n + 1, -1);
    vector<int> parentEdge(n + 1, -1);

    auto dijkstra = [&](int source, bool recordParent) {
        vector<ll> dist(n + 1, LLONG_MAX);

        priority_queue<
            pair<ll, int>,
            vector<pair<ll, int>>,
            greater<pair<ll, int>>
        > pq;

        dist[source] = 0;
        pq.push({0, source});

        while (!pq.empty()) {
            auto [cost, curr] = pq.top();
            pq.pop();

            if (cost != dist[curr]) continue;

            for (auto [child, weight, id] : graph[curr]) {

                if (freeEdge[id]) {
                    weight = 0;
                }

                ll newCost = cost + weight;

                if (newCost < dist[child]) {
                    dist[child] = newCost;

                    if (recordParent) {
                        parent[child] = curr;
                        parentEdge[child] = id;
                    }

                    pq.push({newCost, child});
                }
            }
        }

        return dist;
    };

    // First Dijkstra: Find shortest path from S to T
    dijkstra(s, true);

    // Reconstruct the shortest path
    int curr = t;

    while (curr != s) {
        freeEdge[parentEdge[curr]] = true;
        curr = parent[curr];
    }

    // Second Dijkstra: Find cheapest route from U to V
    vector<ll> dist = dijkstra(u, false);

    cout << dist[v] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}