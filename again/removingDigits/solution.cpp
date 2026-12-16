#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

vector<int> dp(1000001,-1);
int goSolve(int num){
    if (num == 0){
        return 0;
    }
    if (dp[num] != -1){
        return dp[num];
    }
    int copynum = num;
    int ans = INT_MAX;
    while (copynum != 0){
        if (copynum % 10 != 0){
            ans = min(ans,goSolve(num - (copynum % 10)));
        }
        copynum /= 10;
    }
    return dp[num] = ans + 1;
}

void solve() {
    int n;
    cin >> n;
    cout << goSolve(n) << '\n';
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