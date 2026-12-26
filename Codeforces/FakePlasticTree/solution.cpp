#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

pair<ll,int> dfs(int node, vector<vector<int>> &graph,vector<int> &l,vector<int> &r){
    if (graph[node].size() == 0){
        return {r[node],1};
    }
    ll totalValue = 0;
    int totalStep = 0;
    for (int child: graph[node]){
        pair<ll,int> val = dfs(child,graph,l,r);
        totalValue += val.first;
        totalStep += val.second;
    }
    if(totalValue > r[node]){
        return {r[node], totalStep};
    } else if(l[node] <= totalValue && totalValue <= r[node]){
        return {totalValue,totalStep};
    } else {
        return {r[node],totalStep+1};
    }
}

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> graph(n+1);
    vector<int> l(n+1);
    vector<int> r(n+1);
    for (int i = 2;i<=n; i++){
        int p;
        cin >> p;
        graph[p].push_back(i);
    }
    for (int i = 1; i<=n; i++){
        cin >> l[i] >> r[i];
    }
    cout << dfs(1,graph,l,r).second << '\n';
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