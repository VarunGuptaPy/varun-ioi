#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void dfs(int node,int p, int totalDist, vi &dist,vi &sz,vector<vi> &g){
    
    dist[node] = totalDist;
    sz[node] = 1;
    for (int child: g[node]){
        if (child == p) continue;
        dfs(child,node,totalDist+1,dist,sz,g);
        sz[node] += sz[child];
    }
}
void solve() {
    int n,k;
    cin >> n >> k;
    vector<vi> g(n+1);
    for (int i = 0; i<n-1; i++){
        int a,b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    vector<int> dist(n+1,-1);
    vector<int> sz(n+1,-1);
    dfs(1,-1,0,dist,sz,g);
    
    vi score(n);
    for (int i = 1; i<=n; i++){
        score[i-1] = dist[i] - sz[i] + 1;
    }
    sort(score.begin(),score.end());
    ll totalSum = 0;
    for (int i = n-1; i >= 0 && k > 0; i--){
        totalSum += score[i];
        k--;
    }
    cout << totalSum;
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