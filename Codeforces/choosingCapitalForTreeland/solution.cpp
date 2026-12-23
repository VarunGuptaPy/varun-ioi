#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<vector<pair<int,int>>> graph;
vector<int> dp;
int dfs1(int node, int parent){
    
    int totalCount = 0;
    for (auto [child,type]: graph[node]){
        if (child == parent) continue;
        if (type == 1){
            totalCount++;
        }
        totalCount+=dfs1(child,node);
    }
    return totalCount;
}
void dfs2(int node, int parent){
    
    for (auto [child,type]: graph[node]){
        if (child == parent) continue;
        if (type == 0)
            dp[child] = dp[node] + 1;
        else
            dp[child] = dp[node] - 1;

        dfs2(child, node);
    }
}
void solve() {
    int n;
    cin >> n;
    graph.resize(n+1);
    dp.resize(n+1,-1);
    for (int i = 0; i<n-1; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back({b,0});
        graph[b].push_back({a,1});
    }
    dp[1] = dfs1(1,-1);
    dfs2(1,-1);
    int mn = *min_element(dp.begin()+1,dp.end());
    cout << mn << '\n';
    for (int i = 1; i<=n; i++){
        if (dp[i] == mn){
            cout << i << ' ';
        }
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