#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)


void solve() {
    int n,k;
    cin >> n >> k;
    vector<vector<int>> graph(n+1);
    for (int i = 0; i<k; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    vector<bool> visited(n+1);
    int totalNodeCount = 0;
    for (int i = 1; i<=n; i++){
        if (visited[i]) continue;
        visited[i] = true;
        queue<int> q;
        q.push(i);
        while(!q.empty()){
            int front = q.front();
            q.pop();
            for (int child: graph[front]){
                if (!visited[child]){
                    totalNodeCount++;
                    visited[child] = true;
                    q.push(child);
                }
            }
        }
    }
    cout << k - totalNodeCount;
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