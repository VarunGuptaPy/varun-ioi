#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class DSU {
    int nodecount = 0;
    vector<int> parent;
    vector<int> setSize;
    public:
    DSU(int n){
        parent.resize(n);
        setSize.resize(n);
    }
    void makeSet(int i){
        parent[i] = i;
        setSize[i] = 1;
        nodecount++;
    }
    int findSet(int a){
        if (parent[a] == a){
            return a;
        }
        return parent[a] = findSet(parent[a]);
    }
    void setUnion(int a, int b){
        a = findSet(a);
        b = findSet(b);
        if (a == b) return;
        if (setSize[a] < setSize[b]){
            swap(a,b);
        }
        parent[b] = a;
        setSize[a] += setSize[b];
        nodecount--;
    }
    int getNodeCount(){
        return nodecount;
    }
};

void solve() {
    int n,m,l;
    cin >> n >> m >> l;
    vector<ll> val(n+1);
    val[0] = -1;
    DSU dsu = DSU(n+1);
    for (int i = 1; i<=n; i++){
        cin >> val[i];
        if (val[i] <= l) continue;
        dsu.makeSet(i);
        if (val[i-1] > l){
            dsu.setUnion(i-1,i);
        }
    }
    for (int i = 0; i<m; i++){
        int ins;
        cin >> ins;
        if (ins == 0){
            cout << dsu.getNodeCount() << '\n';
        } else {
            int index,edit;
            cin >> index >> edit;
            if (val[index] > l){
                val[index] += edit;
                continue;
            };
            val[index] += edit;
            if (val[index] > l){
                dsu.makeSet(index);
                if (val[index-1] > l){
                    dsu.setUnion(index-1,index);
                }
                if (index != n && val[index+1] > l){
                    dsu.setUnion(index+1,index);
                }
            }
        }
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