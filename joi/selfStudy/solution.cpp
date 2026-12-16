
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

bool possible(ll num, const vector<tuple<ll,ll,ll>>& initial) {
    __int128 required = 0;
    __int128 available = 0;

    for (auto [val, a, b] : initial) {
        if (val < num) {
            required += (num - val + b - 1) / b;
        } else {
            available += (val - num) / a;
        }
    }

    return available >= required;
}

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<tuple<ll,ll,ll>> initial(n);

    for (int i = 0; i < n; i++){
        cin >> get<1>(initial[i]);
    }

    ll maxi = 0;

    for (int i = 0; i < n; i++){
        cin >> get<2>(initial[i]);

        get<1>(initial[i]) = max(
            get<1>(initial[i]),
            get<2>(initial[i])
        );

        get<0>(initial[i]) = m * get<1>(initial[i]);

        maxi = max(maxi, get<0>(initial[i]));
    }

    ll start = 0;
    ll end = maxi;
    ll ans = 0;

    while (start <= end){
        ll mid = start + (end - start) / 2;

        if (possible(mid, initial)){
            ans = mid;
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
