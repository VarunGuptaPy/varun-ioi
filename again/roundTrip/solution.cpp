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
    vector<vector<int>> graph(n+1);
    vector<int> parent(n+1);
    vector<bool> visited(n+1);
    for (int i = 0; i<m; i++){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    int start = INT_MIN;
    int end = INT_MIN;
    for (int i = 1; i<=n; i++){
        if(visited[i]) continue;
        queue<int> trip;
        trip.push(i);
        visited[i] = true;
        parent[i]= -1;
        while(!trip.empty()){
            int front = trip.front();
            trip.pop();
            for (int child: graph[front]){
                if (child == parent[front]) continue;
                if (visited[child] == true){
                    start = front;
                    end = child;
                    break;
                }
                visited[child] = true;
                parent[child] = front;
                trip.push(child);
            }
            if (start != INT_MIN) break;
        }
        if (start != INT_MIN) break;
    }
    if (start == INT_MIN){
        cout << "IMPOSSIBLE\n";
        return;
    }
    vector<bool> firstPartPresent(n+1);
    int curr = start;
    while(curr != -1){
        firstPartPresent[curr] = true;
        curr = parent[curr];
    }
    int common = end;
    while(!firstPartPresent[common]){
        common = parent[common];
    }
    vector<int> path;
    curr = start;
    while(curr != common){
        path.push_back(curr);
        curr = parent[curr];
    }
    path.push_back(common);
    curr = end;
    vector<int> second;
    while(curr != common){
        second.push_back(curr);
        curr = parent[curr];
    }
    reverse(second.begin(),second.end());
    for (int x: second){
        path.push_back(x);
    }
    path.push_back(start);
    cout << path.size() << '\n';
    for (int x: path){
        cout << x << ' ';
    }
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