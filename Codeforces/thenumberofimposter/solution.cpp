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
    vector<vector<pair<int,int>>> graph(n+1);
    for (int i = 0; i<m; i++){
        int a,b;
        string type;
        cin >> a >> b >> type;
        if (type == "imposter"){
            graph[a].push_back({b,1});
            graph[b].push_back({a,1});
        } else {
            graph[a].push_back({b,2});
            graph[b].push_back({a,2});
        }
    }
    int ans = 0;
    vector<int> col(n+1,-1);
    bool possible = true;
    for (int i = 1; i<=n; i++){
        int num1 = 0;
        int num2 = 0;
        if (col[i] == -1){
            queue<int> q;
            q.push(i);
            col[i] = 1;
            while(!q.empty()){
                int u = q.front();
                if (col[u] == 1) num1++;
                else num2++;
                q.pop();
                for (auto val: graph[u]){
                    int v = val.first; int type = val.second;
                    if (col[v] != -1){
                        if(type == 1 && col[u] == col[v]) possible = false;
                        if(type == 2 && col[u] != col[v]) possible = false;
                        continue;
                    }
                    if (type == 1) col[v] = 3-col[u];
                    else col[v] = col[u];
                    q.push(v);
                }
            }
        }
        ans+=max(num1,num2);
    }
    if (possible){
        cout << ans << '\n';
    } else {
        cout << -1 << '\n';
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