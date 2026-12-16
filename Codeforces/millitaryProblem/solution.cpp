#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<ll> out;

void configureInitials(vector<vector<ll>>& graph,
                       vector<ll>& tin,
                       vector<ll>& tout,
                       int node) {

    tin[node] = out.size();
    out.push_back(node);

    for (int child : graph[node]) {
        configureInitials(graph, tin, tout, child);
    }

    tout[node] = out.size() - 1;
}

void solve() {
    int n,q;
    cin >> n >> q;
    vector<vector<ll>> graph(n+1);
    vector<ll> tin(n+1);
    vector<ll> tout(n+1);
    for (int i = 2; i<=n; i++){
        int num;
        cin >> num;
        graph[num].push_back(i);
    }
    configureInitials(graph,tin,tout,1);
    while (q--) {
        ll u, k;
        cin >> u >> k;

        ll index = tin[u] + k - 1;

        if (index > tout[u]) {
            cout << -1 << '\n';
        } else {
            cout << out[index] << '\n';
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