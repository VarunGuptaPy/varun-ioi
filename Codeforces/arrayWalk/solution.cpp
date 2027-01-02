#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

int n,k,z;
vector<ll> arr;
vector<ll> prefSum;
vector<vector<vector<int>>> dp;
ll ans(int index, int zLeft, bool alreadyMoved){
    int leftMove = k - ((index-1) + 2*(z - zLeft));
    if (zLeft == 0){
        return prefSum[index+leftMove] - prefSum[index-1];
    }
    if (leftMove == 0){
        return arr[index];
    }
    if (index > n){
        return 0;
    }
    if (dp[index][zLeft][alreadyMoved] != -1){
        return dp[index][zLeft][alreadyMoved];
    }
    int ansFirst = INT_MIN;
    if (zLeft != 0 && index > 1 && !alreadyMoved){
        ansFirst = ans(index-1,zLeft-1,true);
    }
    int ansRight = INT_MIN;
    if (index != n && leftMove != 0){
        ansRight = ans(index+1,zLeft,false);
    
    }
    return dp[index][zLeft][alreadyMoved] = arr[index] + max(ansFirst, ansRight);;
    
}
void solve() {
    cin >> n >> k >> z;
    arr.resize(n+1);
    prefSum.resize(n+1);
    for (int i = 1; i<=n; i++){
        cin >> arr[i];
        prefSum[i] = arr[i] + prefSum[i-1];
    }
    dp.assign(n+1,vector<vector<int>>(z+1,vector<int>(2,-1)));
    cout << ans(1,z,false) << '\n';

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