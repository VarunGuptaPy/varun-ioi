#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 998244353;

ll power(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % MOD;

        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

void solve() {
    int n, m;
    cin >> n >> m;

    if (n == 2) {
        cout << 0 << '\n';
        return;
    }

    vector<ll> fact(m + 1);
    fact[0] = 1;

    for (int i = 1; i <= m; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    ll choose = fact[m];
    choose = choose * power(fact[n - 1], MOD - 2) % MOD;
    choose = choose * power(fact[m - n + 1], MOD - 2) % MOD;

    ll ans = choose * (n - 2) % MOD;
    ans = ans * power(2, n - 3) % MOD;

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}