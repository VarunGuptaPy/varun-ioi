#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
int n,k;
int dfs(vector<int>& candidates, int bit){
    if (bit < 0) return 0;
    vector<int> ones;
    vector<int> zeroes;
    for (int x: candidates){
        if ((1 << bit) & x){
            ones.push_back(x);
        } else {
            zeroes.push_back(x);
        }
    }
    int ans = INT_MAX;
    if (zeroes.size() >= k){
        ans = min(ans, dfs(zeroes,bit-1));
    }
    if (ones.size() >= k){
        ans = min(ans, dfs(ones,bit-1));
    }
    if (ans != INT_MAX){
        return ans;
    }
    return (1 << bit) + dfs(candidates, bit-1);
}
void solve() {
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    cout << dfs(arr,21) << '\n';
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