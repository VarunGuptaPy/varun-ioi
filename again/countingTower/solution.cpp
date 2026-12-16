#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1000000007;

int dp[1000001][2];

void precompute() {
    dp[1][0] = 1;
    dp[1][1] = 1;

    for(int i = 2; i <= 1000000; i++){
        dp[i][0] = (4LL * dp[i-1][0] + dp[i-1][1]) % MOD;
        dp[i][1] = (2LL * dp[i-1][1] + dp[i-1][0]) % MOD;
    }
}

void solve() {
    int n;
    cin >> n;

    cout << (dp[n][0] + dp[n][1]) % MOD << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();

    int test_cases;
    cin >> test_cases;

    while(test_cases--){
        solve();
    }

    return 0;
}