#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
int n;
vector<int> arr;
vector<unordered_map<int,bool>> dp;
bool possible(int index, int lastChoosen){
    if (index > n+1){
        return false;
    }
    if (index == n+1){
        return lastChoosen == n;
    }
    if(dp[index].count(lastChoosen) != 0){
        return dp[index][lastChoosen];
    }
    bool chooseItForRight = false;
    if (index - lastChoosen == 1){
        chooseItForRight = possible(index+arr[index]+1,index+arr[index]);
    }
    bool chooseForLeft = false;
    if (index - lastChoosen > 1 && arr[index] == index-lastChoosen-1){
        chooseForLeft = possible(index+1,index);
    }
    bool notChoose = possible(index+1,lastChoosen);
    return dp[index][lastChoosen] = chooseItForRight || chooseForLeft || notChoose;
}
void solve() {
    cin >> n;
    arr.resize(n+1);
    for (int i = 1; i<=n; i++){
        cin >> arr[i];
    }
    dp.resize(n+1);
    if(possible(1,0)){
        cout << "YES\n";
    } else {
        cout << "NO\n";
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