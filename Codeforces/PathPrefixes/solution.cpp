#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<vector<int>> graph;
vector<int> a;
vector<int> b;
vector<ll> bs;
vector<ll> ans;
void dfs(int node,ll asTill){
    auto itr = upper_bound(bs.begin(),bs.end(),asTill);
    if(itr == bs.begin()){
        ans[node] = 0;
    } else {
        ans[node] = (prev(itr) - bs.begin()) + 1;
    }

    for (int child: graph[node]){
        ll newItem = bs[bs.size()-1] + b[child];
        bs.push_back(newItem);
        dfs(child,asTill+a[child]);
        bs.pop_back();
    }
}
void solve() {
    int n;
    cin >> n;
    graph.clear();
    a.clear();
    b.clear();
    graph.resize(n+1);
    a.resize(n+1);
    b.resize(n+1);
    ans.resize(n+1);
    a[1] = 0;
    b[1] = 0;
    for (int i = 2; i<=n; i++){
        int p,f,s;
        cin >> p >> f >> s;
        graph[p].push_back(i);
        a[i] = f;
        b[i] = s;
    }
    for (int child: graph[1]){
        bs.push_back(b[child]);
        dfs(child,a[child]);
        bs.pop_back();
    }
    for (int i = 2; i<=n; i++){
        cout << ans[i] << ' ';
    }
    cout << '\n';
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