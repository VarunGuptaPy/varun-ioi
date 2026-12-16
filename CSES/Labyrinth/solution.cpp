#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

void solve() {
    int n,m;
    cin  >> n >> m;
    vector<string> paths(n);
    for (int i = 0; i<n; i++){
        cin >> paths[i];
    }
    pii aCord;
    pii bCord;
    for (int i = 0; i<n; i++){
        for (int j = 0; j<m; j++){
            if (paths[i][j] == 'A'){
                aCord = {i,j};
            }
            if (paths[i][j] == 'B'){
                bCord = {i,j};
            }
        }
    }
    queue<pii> q;
    q.push(aCord);
    vector<pii> changes = {{0,-1},{0,1},{1,0},{-1,0}};
    vector<char> charMove = {'L','R','D','U'};
    vector<vector<bool>> visited(n,vector<bool>(m));
    while(!q.empty()){
        pii front = q.front();
        q.pop();
        if (front == bCord){
            break;
        }
        for (int i = 0; i<4; i++){
            pii next = {front.first + changes[i].first, front.second + changes[i].second};
            if (next.first < 0 || next.first >= n || next.second < 0 || next.second >= m) continue;
            if (visited[next.first][next.second] || paths[next.first][next.second] == '#') continue;
            visited[next.first][next.second] = true;
            paths[next.first][next.second] = charMove[i];
            q.push(next);
        }
    }
    if (!visited[bCord.first][bCord.second]){
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    string ans;
    pii curr = bCord;
    while(curr != aCord){
        char move = paths[curr.first][curr.second];
        ans += move;
        if (move == 'L'){
            curr.second++;
        }
        else if (move == 'R'){
            curr.second--;
        }
        else if (move == 'D'){
            curr.first--;
        }
        else{
            curr.first++;
        }
    }
    reverse(all(ans));
    cout << ans.size() << '\n';
    cout << ans << '\n';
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