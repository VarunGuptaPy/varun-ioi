#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
const int MOD = 1000000007;
void getPossibleMask(ll index, ll end, ll originalMask,
                     ll currentmask,
                     vector<ll> &totalPossibleMask) {

    if (index == end) {
        totalPossibleMask.push_back(currentmask);
        return;
    }

    // Current cell is already occupied
    if (originalMask & (1LL << index)) {
        getPossibleMask(index+1, end, originalMask,
                        currentmask, totalPossibleMask);
        return;
    }

    // Place a vertical domino
    if (index+1 < end &&
        !(originalMask & (1LL << (index+1)))) {

        getPossibleMask(index+2, end, originalMask,
                        currentmask, totalPossibleMask);
    }

    // Place a horizontal domino
    getPossibleMask(index+1, end, originalMask,
                    currentmask | (1LL << index),
                    totalPossibleMask);
}
ll ans(ll index, ll mask,int a, int b,vector<vector<ll>> &dp){
    if (index == b+1){
        if (mask == 0) return 1;
        return 0;
    }
    if(dp[index][mask] != -1){
        return dp[index][mask];
    }
    vector<ll> totalPossibleMask;
    getPossibleMask(0,a,mask,0,totalPossibleMask);
    ll total = 0;
    for (ll mas: totalPossibleMask){
        total = (total + ans(index+1,mas,a,b,dp)) % MOD;
    }
    return dp[index][mask] = total;
}
void solve() {
    int a,b;
    cin >> a >> b;
    int N = 1 << 11;
    vector<vector<ll>> dp(b+1,vector<ll>(N,-1));
    cout << ans(1,0,a,b,dp);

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