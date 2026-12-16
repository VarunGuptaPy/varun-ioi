#include <iostream>
#include <algorithm>
#include <cstring>
#include <climits>
#include <vector>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)



vector<vector<int>> dp(501,vector<int>(501,-1));
int solve(int a,int b) {
    if (a == b){
        return 0;
    }
    if (min(a,b) == 1){
        return max(a,b)-1;
    }
    if (max(a,b) == min(a,b)*2){
        return 1;
    }
    if (dp[a][b] != -1){
        return dp[a][b];
    }
    //verticle cuts
    int minCuts = INT_MAX;
    for (int i = 1; i<=b/2; i++){
        minCuts = min(minCuts,1+solve(a,b-i)+solve(a,i));
    }
    for (int i = 1; i<=a/2; i++){
        minCuts = min(minCuts,1+solve(a-i,b)+solve(i,b));
    }
    return dp[a][b] = minCuts;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 1;
    // cin >> test_cases;

    while (test_cases--) {
        int a,b;
        cin >> a >> b;
        cout << solve(a,b);
    }

    return 0;
}