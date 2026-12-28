#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

vector<int> parent;
vector<bool> reachable;
vector<vector<int>> graph;
int dfs1(int node, int parent){
    int totalChild = 1;
    for (int child: graph[node]){
        if (child == node) continue;
    }
}
void solve() {
    int n;
    cin >> n;
    graph.resize(n+1);
    parent.resize(n+1);
    reachable.resize(n+1,true);
    for (int i = 0; i<n-1; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    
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