#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll> val(n);
    for (ll i = 0; i<n; i++){
        cin >> val[i];
    }
    ll N = 1LL << n;
    const ll INF = 1e18;
    vector<pair<ll,ll>> dp(N,{INF,INF});
    dp[0] = {1,0};
    for (ll mask = 0; mask <N; mask++){
        auto [ride, last_w] = dp[mask];
        if (ride == INF) continue;
        for (int i = 0; i<n; i++){
            if (mask & 1<<i) continue;
            ll newMask = mask | 1<<i;
            pair<ll, ll> candidate;
            if (last_w + val[i] <= x){
                candidate = {ride,last_w + val[i]};
            } else {
                candidate = {ride+1,val[i]};
            }
            dp[newMask] = min(dp[newMask],candidate);
        }
    }
    cout << dp[N-1].first;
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