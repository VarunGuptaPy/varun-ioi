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

    ll sum = 1LL * n * (n + 1) / 2;

    if (sum % 2 != 0) {
        cout << 0 << '\n';
        return;
    }

    sum /= 2;
    vector<ll> dp(sum + 1, 0);
    dp[0] = 1;

    for (int i = 1; i < n; i++) {
        for (int j = sum; j >= i; j--) {
            dp[j] = (dp[j] + dp[j-i]) % 1000000007;
        }
    }

    cout << dp[sum] << '\n';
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