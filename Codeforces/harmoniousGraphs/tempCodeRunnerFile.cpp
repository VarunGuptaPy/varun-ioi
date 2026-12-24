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
    vector<int> maxVal;

    public:
    DSU(int n){
        parent.resize(n);
        iota(parent.begin(),parent.end(),0);
        size.resize(n,1);
        maxVal.resize(n);
        iota(maxVal.begin(),maxVal.end(),0);
    }
    int findSet(int a){
        if (parent[a] == a) return a;
        return parent[a] = findSet(parent[a]);
    }
    void unionSet(int a,int b){
        a = findSet(a);
        b = findSet(b);
        if(a==b) return;
        if (size[a] < size[b]){
            swap(a,b);
        }
        parent[b] = a;
        size[a] += size[b];
        maxVal[a] = max(maxVal[a],maxVal[b]);
    }
    int getMax(int a){
        a = findSet(a);
        return maxVal[a];
    }
};

void solve() {
    int n,m;
    cin >> n >> m;
    DSU dsu = DSU(n+1);
    for (int i = 0; i<m; i++){
        int a,b;
        cin >> a >> b;
        dsu.unionSet(a,b);
    }
    int ans = 0;
    for (int i = 1; i<=n; i++){
        int right = dsu.getMax(i);
        for (int j = i+1; j<= right; j++){
            if(dsu.findSet(i) != dsu.findSet(j)){
                dsu.unionSet(i,j);
                ans++;
            }
            right = dsu.getMax(i);
        }
        i = right;
    }
    cout << ans;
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