#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) begin(x), end(x)

void solve() {
    int n;
    ll k;
    cin >> n >> k;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    string s;
    cin >> s;

    vector<ll> right[2];
    vector<ll> left;

    unordered_map<ll, int> freqLeft, freqRight;

    ll total = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'R') {
            right[a[i] % 2].push_back(a[i]);

            total += freqRight[a[i]];
            freqRight[a[i]]++;
        } else {
            left.push_back(a[i]);

            total += freqLeft[a[i]];
            freqLeft[a[i]]++;
        }
    }

    sort(all(right[0]));
    sort(all(right[1]));

    for (ll val : left) {
        auto &v = right[val % 2];

        total += upper_bound(all(v), val)
               - lower_bound(all(v), val - 2*k);
    }

    cout << total << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}