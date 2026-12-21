#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class DSU {
    vector<int> setSize;
    vector<int> parent;

    public:
    DSU(int n){
        setSize.resize(n);
        parent.resize(n);
    }

    int findSet(int i){
        if (parent[i] == i) return i;
        return parent[i] = findSet(parent[i]);
    }
    void makeSet(int n){
        setSize[n] = 1;
        parent[n] = n;
    }
    void unionSet(int a, int b){
        a = findSet(a);
        b = findSet(b);
        if (a == b) return;
        if (setSize[a] < setSize[b]){
            swap(a,b);
        }
        parent[b] = a;
        setSize[a] += setSize[b];
    }
};

void solve() {
    int n;
    cin >> n;

    vector<int> a(n+1);
    DSU dsu(n+1);

    for (int i = 1; i <= n; i++) {
        dsu.makeSet(i);
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        string s;
        cin >> s;

        for (int j = 1; j <= n; j++) {
            if (s[j-1] == '1') {
                dsu.unionSet(i, j);
            }
        }
    }
    
    for (int i = 1; i <= n; i++) {
        int miniSwapIdx = i;

        for (int j = i+1; j <= n; j++) {
            if (dsu.findSet(i) == dsu.findSet(j) &&
                a[j] < a[miniSwapIdx]) {

                miniSwapIdx = j;
            }
        }

        swap(a[i], a[miniSwapIdx]);
    }

    for (int i = 1; i <= n; i++) {
        cout << a[i] << ' ';
    }
    cout << '\n';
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