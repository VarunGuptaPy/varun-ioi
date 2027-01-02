#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
void solve(){
    int n;
    cin >> n;
    vector<int> arr(n+1);
    vector<bool> dp(n+1, false);

    for (int i = 1; i <= n; i++){
        cin >> arr[i];
    }

    dp[0] = true;

    for (int i = 1; i <= n; i++){
        // Length before segment
        if (dp[i-1] && i+arr[i] <= n){
            dp[i+arr[i]] = true;
        }

        // Length after segment
        if (i-arr[i]-1 >= 0 && dp[i-arr[i]-1]){
            dp[i] = true;
        }
    }

    cout << (dp[n] ? "YES\n" : "NO\n");
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 1;
    cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}