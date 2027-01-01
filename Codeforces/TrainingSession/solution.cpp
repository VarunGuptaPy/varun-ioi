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
    vector<int> freqA(n+1,0);
    vector<int> freqB(n+1,0);
    vector<pii> pairs(n);
    for (int i =0; i<n; i++){
        int a,b;
        cin >> a >> b;
        pairs[i] = {a,b};
        freqA[a]++;
        freqB[b]++;
    };
   ll ans = 1LL * n * (n - 1) * (n - 2) / 6;
   for (auto [a,b] : pairs){
    ans -= 1LL * (freqA[a] - 1) * (freqB[b]-1);
   }
   cout << ans << '\n';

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