#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    ll sum = 0;
    for (int i = 0; i<n; i++){
        cin >> arr[i];
        sum += arr[i];
    }
    if (sum % 3 != 0){
        cout << 0;
        return;
    }
    ll target = sum / 3;
    ll pref = 0;
    ll cnt = 0;
    ll ans = 0;
    for (int i = 0; i<n-1; i++){
        pref += arr[i];
        if (pref == 2*target){
            ans += cnt;
        }
        if (pref == target){
            cnt++;
        }
    }
    cout << ans << '\n';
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