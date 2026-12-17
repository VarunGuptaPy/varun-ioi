#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> graph;
vector<int> leaves;

void dfs(int node, int parent) {
    if (graph[node].size() == 1) {
        leaves.push_back(node);
    }

    for (int child : graph[node]) {
        if (child != parent) {
            dfs(child, node);
        }
    }
}

int main() {
    int n;
    cin >> n;

    graph.resize(n + 1);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    dfs(1, -1);

    int L = leaves.size();
    int mid = L / 2;

    cout << (L + 1) / 2 << '\n';

    for (int i = 0; i < mid; i++) {
        cout << leaves[i] << " "
             << leaves[i + mid] << '\n';
    }

    if (L % 2 == 1) {
        cout << leaves.back() << " "
             << leaves[0] << '\n';
    }
}