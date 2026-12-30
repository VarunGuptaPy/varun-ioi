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
    vector<int> a(n);
    unordered_map<int,int> count;
    for (int i = 0; i<n; i++){
        cin >> a[i];
        count[a[i]]++;
    }
    int ans = 0;
    for (int i = 0; i<n; i++){
        for (int j = n-1; j>=0; j--){
            if (count[a[i] + a[j]] > 0){
                ans++;
                count[a[i] + a[j]]--;
            }
        }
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