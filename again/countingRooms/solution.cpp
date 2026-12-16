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
    vector<string> arr(n);
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    int rooms = 0;
    vector<pii> change = {{0,-1},{0,1},{1,0},{-1,0}};
    for (int i = 0; i<n; i++){
        for (int j = 0; j<m; j++){
            if (visited[i][j] || arr[i][j] == '#') continue;
            rooms++;
            queue<pii> coords;
            coords.push({i,j});
            visited[i][j] = true;
            while(!coords.empty()){
                pii top = coords.front();
                coords.pop();
                for (int i = 0; i<4; i++){
                    int y = top.first + change[i].first;
                    int x = top.second + change[i].second;
                    if (y >= n || y < 0 || x >= m || x < 0 || visited[y][x] || arr[y][x] == '#') continue;
                    visited[y][x] = true;
                    coords.push({y,x});
                }
            }
        }
    }
    cout << rooms;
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