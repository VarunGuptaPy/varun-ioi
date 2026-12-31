#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;

ll power(ll a, ll b) {
    if (b == 0) return 1;

    ll x = power(a, b / 2);
    x = x * x % MOD;

    if (b % 2) x = x * a % MOD;

    return x;
}

void solve() {
    int n, m;
    cin >> n >> m;

    map<int, int> mp;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<pair<int, int>> v(mp.begin(), mp.end());

    ll prod = 1, ans = 0;

    for (int i = 0; i < v.size(); i++) {
        prod = prod * v[i].second % MOD;

        if (i >= m)
            prod = prod * power(v[i - m].second, MOD - 2) % MOD;

        if (i >= m - 1 && v[i].first - v[i - m + 1].first == m - 1)
            ans = (ans + prod) % MOD;
    }

    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
}