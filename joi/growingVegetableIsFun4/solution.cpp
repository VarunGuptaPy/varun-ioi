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
    
    vector<ll> a(n);
    for (int i = 0; i<n; i++){
        cin >> a[i];
    }
    vector<ll> right(n,0), left(n,0);
    for (int i = 1; i<n; i++){
        left[i] += left[i-1] + max(0LL, a[i-1] - a[i] + 1);
    }
    for (int i = n-2; i>=0; i--){
        right[i] += right[i+1] + max(0LL, a[i+1] - a[i] + 1);
    }
    ll ans = LLONG_MAX;
    for (int i = 0; i<n; i++){
        ans = min(ans, max(right[i],left[i]));
    }
    cout << ans;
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