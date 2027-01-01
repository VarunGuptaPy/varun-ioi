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

    ll bestOne = LLONG_MIN;
    ll bestTwo = LLONG_MIN;
    ll ans = LLONG_MIN;

    for (int i = 1; i <= n; i++) {
        ll x;
        cin >> x;

        if (i >= 3)
            ans = max(ans, bestTwo + x - i);

        if (i >= 2)
            bestTwo = max(bestTwo, bestOne + x);

        bestOne = max(bestOne, x + i);
    }

    cout << ans << '\n';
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