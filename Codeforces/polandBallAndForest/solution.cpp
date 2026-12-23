#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
class DSU {
    vector<int> parent;
    vector<int> size;
    int nodeCount = 0;
    public:
    DSU(int n){
        parent.resize(n);
        iota(parent.begin(),parent.end(),0);
        size.resize(n,1);
        nodeCount = n-1;
    }
    int findSet(int a){
        if (parent[a] == a) return a;
        return parent[a] = findSet(parent[a]);
    }
    void unionSet(int a, int b){
        a = findSet(a);
        b = findSet(b);
        if (a==b) return;
        if (size[a] < size[b]){
            swap(a,b);
        }
        parent[b] = a;
        size[a] += size[b];
        nodeCount--;
    }
    int getNodeCount(){
        return nodeCount;
    }
};

void solve() {
    int n;
    cin >> n;
    DSU dsu = DSU(n+1);
    for (int i = 1; i<=n; i++){
        int v;
        cin >> v;
        dsu.unionSet(i,v);
    }
    cout << dsu.getNodeCount();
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