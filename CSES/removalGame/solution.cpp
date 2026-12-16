#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<vector<ll>> dp(5001,vector<ll>(5001,-1));
ll getMaxScore(vector<int>& arr, int start, int end) {
    if (start > end) return 0;
    if (start == end) return arr[start];
    if (dp[start][end] != -1) return dp[start][end];
    ll firstRemoval = arr[start] + min(
        getMaxScore(arr, start+2, end),
        getMaxScore(arr, start+1, end-1)
    );

    ll secondRemoval = arr[end] + min(
        getMaxScore(arr, start+1, end-1),
        getMaxScore(arr, start, end-2)
    );

    return dp[start][end] = max(firstRemoval, secondRemoval);
}

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    cout << getMaxScore(arr, 0, n-1);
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