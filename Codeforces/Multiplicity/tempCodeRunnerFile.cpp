#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n;
    cin >> n;

    const int MOD = 1e9 + 7;
    vector<ll> dp(n + 1, 0);

    dp[0] = 1;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        vector<int> divisors;

        for (int d = 1; 1LL * d * d <= x; d++) {
            if (x % d != 0) continue;

            if (d <= n)
                divisors.push_back(d);

            int other = x / d;

            if (other != d && other <= n)
                divisors.push_back(other);
        }

        sort(rall(divisors));

        for (int d : divisors) {
            dp[d] = (dp[d] + dp[d - 1]) % MOD;
        }
    }

    ll ans = 0;

    for (int d = 1; d <= n; d++) {
        ans = (ans + dp[d]) % MOD;
    }

    cout << ans << '\n';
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