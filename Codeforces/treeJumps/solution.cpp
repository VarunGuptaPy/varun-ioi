#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
const ll MOD = 998244353;
void solve() {
    int n;
    cin >> n;
    vector<int> parent(n+1);
    vector<vector<int>> child(n+1);
    parent[1] = -1;
    for (int i = 2; i<=n; i++){
        int p;
        cin >> p;
        parent[i] = p;
        child[p].push_back(i);
    }
    vector<int> dp(n+1,0);
    vector<int> parents;
    vector<int> curr;
    vector<int> next;
    parents.push_back(1);

    for (int children: child[1]){
        dp[children] = 1;
        curr.push_back(children);
    }
    dp[1] = 1;
    while(!curr.empty()){
        ll sum = 0;
        for (int parents: parents){
            sum = (sum + dp[parents]) % MOD;
        }
        for (int i = 0; i<curr.size(); i++){
            int v = curr[i];
            if (parent[v] == 1) {
                dp[v] = 1;
            } else {
                dp[v] = (sum - dp[parent[v]] + MOD) % MOD;
            }

            for (int children: child[curr[i]]){
                next.push_back(children);
            }
        }
        parents = curr;
        curr = next;
        next = {};
    }
    ll total = 0;
    for (int i = 1; i<=n; i++){
        total = (total + dp[i]) % MOD;
    }
    cout << total << '\n';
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