#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

int gcd(int a, int b){
    if (b==0) return a;
    return gcd(b,a%b);
}
void solve() {
    int a,b;
    cin >> a >> b;
    if (a==b){
        cout << -1 << '\n';
        return;
    }
    if (gcd(a,b) == max(a,b)){
        cout << min(a,b);
    } else {
        cout << max(a,b);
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