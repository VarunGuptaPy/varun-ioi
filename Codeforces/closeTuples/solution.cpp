#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

const int MOD = 1e9 + 7;

vector<ll> fact, invFact;
int n, m, k;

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
    cin >> n >> m >> k;

    fact.resize(n + 1);
    invFact.resize(n + 1);

    fact[0] = 1;

    for (int i = 1; i <= n; i++) {
        fact[i] = fact[i-1] * i % MOD;
    }

    invFact[n] = power(fact[n], MOD - 2);

    for (int i = n; i >= 1; i--) {
        invFact[i-1] = invFact[i] * i % MOD;
    }

    map<int, int> mp;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<pii> numCount(mp.begin(), mp.end());

    int start = 0, end = 0;
    ll total = 0;

    vector<int> pref(numCount.size() + 1, 0);

    for (int i = 0; i < numCount.size(); i++) {
        pref[i+1] = numCount[i].second + pref[i];
    }

    auto totalChoice = [&](int start, int end) -> ll {
        int totalItems = pref[end+1] - pref[start];

        if (totalItems < m) {
            return 0;
        }

        return fact[totalItems] * invFact[m] % MOD
               * invFact[totalItems - m] % MOD;
    };

    while (end < numCount.size()) {
        if (numCount[end].first - numCount[start].first <= k) {

            if (end-1 >= start) {
                total = (total - totalChoice(start, end-1) + MOD) % MOD;
            }

            total = (total + totalChoice(start, end)) % MOD;
            end++;

        } else {
            start++;
        }
    }

    cout << total << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases;
    cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}