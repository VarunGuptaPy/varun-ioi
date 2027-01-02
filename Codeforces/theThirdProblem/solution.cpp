#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
const int MOD = 1e9+7;
void solve() {
    int n;
    cin >> n;
    vector<int> pos(n);
    for (int i = 0; i<n; i++){
        int x;
        cin >> x;
        pos[x] = i;
    }
    set<int> posTaken;
    posTaken.insert(pos[0]);
    ll total = 1;
    for (int i = 1; i<n; i++){
        int l = *posTaken.begin();
        int r = *posTaken.rbegin();
        if (pos[i] > l && pos[i] < r){
            total = (total * (r - l + 1 - i)) % MOD;
        }
        posTaken.insert(pos[i]);
    }
    cout << total << '\n';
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