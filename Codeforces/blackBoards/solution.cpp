#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

// void solve() {
//     int n,m;
//     cin >> n >> m;
//     priority_queue<int> a;
//     priority_queue<int> b;
//     int sumA = 0;
//     int sumB = 0;
//     for (int i = 0; i<n; i++){
//         int num;
//         cin >> num;
//         a.push(num);
//         sumA += 0;
//     }
//     for (int i = 0; i<m; i++){
//         int num;
//         cin >> num;
//         b.push(num);
//         sumB += 0;
//     }
//     int opsA = 0;
//     int opsB = 0;
//     int ans = 0;
//     while (!a.empty() && !b.empty()){
//         int topA = a.top() + opsA;
//         int topB = b.top() + opsB;
//         if (topA > topB){
//             ans += topA;
//             opsB += topA;
//             opsA -= topA;
//             a.pop();
//         } else if (topA < topB){
//             ans += topB;
//             opsB -= topB;
//             opsA += topB;
//             b.pop();
//         } else if (topA == topB && a.size() > b.size()){
//             ans += topA;
//             opsB += topA;
//             opsA -= topA;
//             a.pop();
//         } else if (topA == topB && a.size() < b.size()){
//             ans += topB;
//             opsB -= topB;
//             opsA += topB;
//             b.pop();
//         } else {
//             ans += topB;
//             opsB -= topB;
//             opsA += topB;
//             b.pop();
//         }
//     }
//     while(!a.empty()){
//         int topA = a.top() + opsA;
//         ans += topA;
//         opsA -= topA;
//         a.pop();
//     }
//     while(!b.empty()){
//         int topB = b.top() + opsB;
//         ans += topB;
//         opsB -= topB;
//         b.pop();
//     }
//     cout << ans << '\n';
// }
ll solution(vector<int>& a, vector<int> &b){
    int n = a.size(), m = b.size();
    vector<ll> pa(n+1,0);
    vector<ll> pb(m+1,0);
    for (int i = 0; i<n; i++){
        pa[i+1] = pa[i] + a[i];
    }
    for (int i = 0; i<m; i++){
        pb[i+1] = pb[i] + b[i];
    }
    ll ans = LLONG_MIN;
    for (int j = 1; j<=m; j++){
        for (int i: {j,j+1}){
            if (i > n) continue;
            ans = max(ans, 2* pa[i-1] + 2* pb[j] + a[i-1]);
        }
    }
    return ans;
}
void solve() {
    int n,m;
    cin >> n >> m;
    vector<int> a(n);
    vector<int> b(m);
    for (int &x: a) cin >> x;
    for (int &x: b) cin >> x;
    sort(rall(a));
    sort(rall(b));
    cout << max(solution(a,b),solution(b,a)) << '\n';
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