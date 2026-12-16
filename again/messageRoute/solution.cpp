#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)


void solve() {
    int n,m;
    cin >> n >> m;
    vector<vector<int>> graph(n+1);
    vector<bool> visited(n+1);

    for (int i = 0; i<m; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    queue<int> q;
    q.push(1);
    visited[1] = true;
    vector<int> parent(n+1);
    parent[1] = -1;
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for (int child: graph[curr]){
            if (!visited[child]){
                visited[child] = true;
                parent[child] = curr;
                q.push(child);
            }
        }
    }
    if (!visited[n]){
        cout <<  "IMPOSSIBLE\n";
        return;
    }
    vector<int> path;
    int curr = n;
    while (curr != -1){
        path.push_back(curr);
        curr = parent[curr];
    }
    cout << path.size() << '\n';
    reverse(path.begin(),path.end());
    for (int node: path){
        cout << node << ' ';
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