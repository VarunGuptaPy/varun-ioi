#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> parent(n + 1);
    vector<int> dp(n + 1, 0);

    for (int i = 2; i <= n; i++) {
        cin >> parent[i];
    }

    for (int i = n; i >= 1; i--) {

        // If it has no leaves below it,
        // the node itself must be a leaf.
        if (dp[i] == 0)
            dp[i] = 1;

        // Contribute to its parent
        if (i != 1)
            dp[parent[i]] += dp[i];
    }

    sort(dp.begin() + 1, dp.end());

    for (int i = 1; i <= n; i++) {
        cout << dp[i] << " ";
    }

    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}