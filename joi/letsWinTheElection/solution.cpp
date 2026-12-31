#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using ld = long double;
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

int n;
int k;
vector<ld> a;
vector<ld> b;
vector<vector<vector<ld>>> dp;
ld goSolve(int index, int helper, int kLeft, int c){
    
    if (helper > c){
        return LLONG_MAX;
    }
    if (kLeft == 0)
    return helper == c ? 0 : LLONG_MAX;
    if (n - index < kLeft) return LLONG_MAX;
    if (index == n){
        return 0;
    }
    if (dp[index][helper][kLeft] != -1){
        return dp[index][helper][kLeft];
    }
    ld chooseItem =  goSolve(index+1,helper,kLeft-1,c);
    ld chooseItemWithHelp = LLONG_MAX;
    if (b[index] != -1){
        chooseItemWithHelp = goSolve(index+1,helper+1,kLeft-1,c);
    }
    ld notChoose = goSolve(index+1,helper,kLeft,c);
    if (chooseItem != LLONG_MAX){
        chooseItem += a[index]/c;
    }
    if (chooseItemWithHelp != LLONG_MAX ){
        if (b[index] == LLONG_MAX) {
            chooseItemWithHelp = LLONG_MAX;
        }
        chooseItemWithHelp += b[index]/helper;
    }
    return dp[index][helper][kLeft] = min(chooseItem,min(chooseItemWithHelp,notChoose));

}
void solve() {
    cin >> n >> k;
    a.resize(n);
    b.resize(n);
    dp.resize(n,vector<vector<ld>>(k+1,vector<ld>(k+1,-1)));
    vector<pair<ld, ld>> states;

    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        states.push_back({b[i] == -1 ? LLONG_MAX : b[i], a[i]});
    }

    sort(all(states));

    for (int i = 0; i < n; i++) {
        b[i] = states[i].first;
        a[i] = states[i].second;
    }
    ld minAns  = LLONG_MAX;
    for (int i = 1; i<=k; i++){
        dp.assign(n, vector<vector<ld>>(
            i+ 1, vector<ld>(k + 1, -1)
        ));

        minAns = min(minAns,goSolve(0,1,k,i));
    }
    cout << fixed << setprecision(20) << minAns << '\n';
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