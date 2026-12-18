#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

vector<vector<int>> graph;
vector<bool> isTwo;
vector<int> ans;
bool dfs(int node, int parent){
    bool choosed = false;
    for (int child: graph[node]){
        if (child == parent) continue;
        if (dfs(child,node)){
            choosed = true;
        }
    }
    if (!choosed && isTwo[node]){
        choosed = true;
        ans.push_back(node);
    }
    return choosed;
}
void solve() {
    int n;
    cin >> n;
    graph.resize(n+1);
    isTwo.resize(n+1,false);
    for (int i = 0; i<n-1; i++){
        int a,b,c;
        cin >> a >> b >> c;
        graph[a].push_back(b);
        graph[b].push_back(a);
        if (c == 2){
            isTwo[b] = true;
        }
    }
    dfs(1,-1);
    cout << ans.size() << '\n';
    for (int a: ans){
        cout << a << ' ';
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