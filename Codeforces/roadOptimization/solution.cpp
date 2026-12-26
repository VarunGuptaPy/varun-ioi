#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

vector<ll> positions;
vector<ll> speedLimit;
vector<vector<ll>> dp;
ll totalTime(int index, int k, int n){
    
    if (index == n+1){
        return 0;
    }
    if (dp[index][k] != -1){
        return dp[index][k];
    }
    ll ans = LLONG_MAX;
    for (int i = index+1; i <=n+1;i++){
        int removed = i - index - 1;
        if (removed > k) break;
        ll time = (positions[i] - positions[index])
                   * speedLimit[index];

        ans = min(ans, time + totalTime(i, k - removed, n));
    }
    return dp[index][k] = ans;
}
void solve() {
    ll n,l,k;
    cin >> n >> l >> k;
    positions.resize(n+1);
    speedLimit.resize(n+1);
    dp.resize(n+2,vector<ll>(k+1,-1));
    for (int i = 1; i<=n; i++){
        cin >> positions[i];
    }
    for (int i = 1; i<=n; i++){
        cin >> speedLimit[i];
    }

    positions.push_back(l);
    cout << totalTime(1, k, n) << '\n';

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