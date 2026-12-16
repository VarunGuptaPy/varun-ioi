
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll goSolve(int index, int n,
           vector<tuple<int,int,int>> &arr,
           vector<int> &starts,
           vector<ll> &dp) {

    if (index == n) return 0;

    if (dp[index] != -1)
        return dp[index];

    auto [a, b, c] = arr[index];

    int nextIndex = upper_bound(
        starts.begin(), starts.end(), b
    ) - starts.begin();

    ll choose = c + goSolve(nextIndex, n, arr, starts, dp);

    ll notChoose = goSolve(index+1, n, arr, starts, dp);

    return dp[index] = max(choose, notChoose);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<tuple<int,int,int>> arr(n);

    for (auto &[a, b, c] : arr) {
        cin >> a >> b >> c;
    }

    sort(arr.begin(), arr.end());

    vector<int> starts(n);

    for (int i = 0; i < n; i++) {
        starts[i] = get<0>(arr[i]);
    }

    vector<ll> dp(n, -1);

    cout << goSolve(0, n, arr, starts, dp) << '\n';
}
