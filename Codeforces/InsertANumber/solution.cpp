#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    ll n,x;
    cin >> n >> x;
    ll bestSum = x;
    ll maxiVal = 0;
    ll normalSum = 0;
    for (ll i = 1; i<=n;i++){
        ll a;
        cin >> a;
        maxiVal = max(maxiVal,a);
        normalSum += maxiVal;
        bestSum = max(bestSum + max(maxiVal,x),normalSum + max(maxiVal,x));
        cout << bestSum << ' ';
    }
    cout << '\n';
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