#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
const int MOD = 998244353;

void solve() {
    int n;
    cin >> n;
    vector<int> d(n+1,0);
    for (int i = 1; i<=n; i++){
        for (int j = i; j<=n; j+=i){
            d[j]++;
        }
    }
    vector<int> dp(n+1,0);
    dp[1] = 1;
    ll sum = 1;
    for (int i = 2; i<=n; i++){
        dp[i] = (d[i] + sum) % MOD;
        sum += dp[i];
    }
    cout << dp[n];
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