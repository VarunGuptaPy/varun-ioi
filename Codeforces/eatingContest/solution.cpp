#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n,m;
    cin >> n >> m;
    int x,y;
    cin >> x >> y;
    if (x == 1 || y == 1 || x == n || y == m){
        cout << "ALICE\n";
    } else if (n*m % 2 != 0){
        cout << "BOB\n";
    } else {
        cout << "ALICE\n";
    }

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