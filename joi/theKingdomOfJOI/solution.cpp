#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
vector<vector<int>> grid;
int mx = INT_MIN;
int mn = INT_MAX;
int h,k;
bool isPossible(int x, bool revCol, bool revRow){
    int limit = k;
    for (int i = 0; i<h; i++){
        int row = revRow ? h-i-1 : i;
        int j = 0;
        while(j < limit){
            int col = revCol ? k - j - 1 : j;
            if (grid[row][col] > mn + x){
                break;
            }
            j++;
        }
        limit = j;
        while(j < k){
            int col = revCol ? k - j - 1 : j;
            if (grid[row][col] < mx - x){
                return false;
            }
            j++;
        }
    }
    return true;
}
bool check(int x){
    if (x >= mx - mn) return true;
    return isPossible(x,true,true) || isPossible(x,true,false) || isPossible(x,false,true) || isPossible(x,false,false);
}
void solve() {
    cin >> h >> k;
    grid.resize(h,vector<int>(k));
    for (int i = 0; i<h; i++){
        for (int j = 0; j<k; j++){
            cin >> grid[i][j];
            mx = max(mx,grid[i][j]);
            mn = min(mn,grid[i][j]);
        }
    }
    int l = 0, r = mx - mn;
    while (l < r){
        int mid = l + (r-l)/2;
        if (check(mid)){
            r = mid;
        } else {
            l = mid+1;
        }
    }
    cout << l;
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