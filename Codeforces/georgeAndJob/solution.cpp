#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<ll> arr;
vector<vector<ll>> dp;
ll ans(int index,int kLeft, int n, int m){
    if (index >= n+1 && kLeft == 0){
        return 0;
    }
    if (n - index + 1 < 1LL * kLeft * m)
        return -1e18;
    if (kLeft == 0){
        return 0;
    }
    if (dp[index][kLeft] != -1){
        return dp[index][kLeft];
    }
    ll choose = arr[index + m - 1] - arr[index - 1] + ans(index+m,kLeft-1,n,m);
    ll notChoose = ans(index+1,kLeft,n,m);
    return dp[index][kLeft] = max(choose,notChoose);
}
void solve() {
    int n,m,k;
    cin >> n >> m >> k;
    arr.resize(n+1,0);
    dp.assign(n+1,vector<ll>(k+1,-1));
    for (int i = 1; i<=n; i++){
        int n;
        cin >> n;
        arr[i] = arr[i-1] + n;
    }
    cout << ans(1,k,n,m);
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