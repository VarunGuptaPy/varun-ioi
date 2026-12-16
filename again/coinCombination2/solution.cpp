#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n,s;
    cin >> n >> s;
    vector<int> coins(n);
    for (int i = 0; i<n; i++){
        cin >> coins[i];
    }
    vector<int> total(s+1);
    total[0] = 1;
    for (int coin: coins){
        for (int sum = coin; sum <= s; sum++){
            total[sum] = (total[sum] + total[sum-coin]) % 1000000007;
        }
    }
    cout << total[s] << '\n';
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