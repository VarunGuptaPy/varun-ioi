#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n,x;
    cin >> n >> x;
    vector<int> coins(n);
    for (int i = 0; i<n; i++){
        cin >> coins[i];
    }
    sort(coins.begin(),coins.end());
    vector<int> totalWays(x+1,0);
    totalWays[0] = 1;
    for (int i = 1; i<x+1; i++){
        for (int coin: coins){
            if (i-coin < 0) break;
            totalWays[i] = (totalWays[i] + totalWays[i-coin]) % 1000000007;
        }
    }
    cout << totalWays[x];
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