#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)



#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("promote.in", "r", stdin);
    freopen("promote.out", "w", stdout);

    int b1, b2, s1, s2, g1, g2, p1, p2;

    cin >> b1 >> b2;
    cin >> s1 >> s2;
    cin >> g1 >> g2;
    cin >> p1 >> p2;

    int z = p2 - p1;
    int y = g2 - g1 + z;
    int x = s2 - s1 + y;

    cout << x << '\n';
    cout << y << '\n';
    cout << z << '\n';
}