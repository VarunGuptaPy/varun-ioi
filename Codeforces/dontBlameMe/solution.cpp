#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
const int MOD = 1000000007;
int n,k;
int setBits(int num){
    int count = 0;
    while(num != 0){
        if (num & 1){
            count++;
        }
        num >>= 1;
    }
    return count;
}
vector<int> arr;
vector<vector<int>> dp;
int getAns(int index, int num){
    if (index == n) {
        return num != 64 && setBits(num) == k;
    }
    if (dp[index][num] != -1){
        return dp[index][num]; 
    }
    int chooseInt = num;
    if (chooseInt == 64){
        chooseInt = arr[index];
    } else {
        chooseInt &= arr[index];
    }
    int choose = getAns(index+1, chooseInt);
    int notChoose = getAns(index+1,num);
    return dp[index][num] = (choose + notChoose) % MOD;
}
void solve() {
    cin >> n >> k;
    arr.resize(n);
    dp.assign(n+1,vector<int>(65,-1));
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    cout << getAns(0,64) << '\n';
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