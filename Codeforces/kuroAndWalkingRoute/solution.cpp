#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<vector<int>> graph;
vector<int> sz;

void dfs(int node, int p){
    sz[node] = 1;
    for (int child : graph[node]){
        if (child == p) continue;
        dfs(child, node);
        sz[node] += sz[child];
    }
}
void solve() {
    int n,x,y;
    cin >> n >> x >> y;
    sz.resize(n+1,0);
    graph.resize(n+1);
    for (int i = 0; i<n-1; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    dfs(x,-1);
    int szY = sz[y];
    dfs(y,-1);
    int szX = sz[x];

    cout << 1LL * n * (n-1) - 1LL * szX * szY << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 1;
    // cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}