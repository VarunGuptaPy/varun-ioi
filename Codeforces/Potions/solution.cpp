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
    priority_queue<int,vector<int>,greater<int>> pq;
    ll sum = 0;
    for (int i =0; i<n; i++){
        int x;
        cin >> x;
        pq.push(x);
        sum += x;
        if (sum < 0){
            sum -= pq.top();
            pq.pop();
        }
    }
    cout << pq.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 1;
    // cin >> test_cases;

    while (test_cases--) {
        solve();
    }

    return 0;
}