#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class DSU {
    vector<int> size;
    vector<int> par;

    int numSet = 0;

public:
    DSU(int n) {
        size.resize(n);
        par.resize(n);
    }

    void makeSet(int i) {
        par[i] = i;
        size[i] = 1;
        numSet++;
    }

    int findSet(int x) {
        if (par[x] == x)
            return x;

        return par[x] = findSet(par[x]);
    }

    void unionSet(int a, int b) {
        a = findSet(a);
        b = findSet(b);

        if (a == b)
            return;

        if (size[a] < size[b])
            swap(a, b);

        par[b] = a;
        size[a] += size[b];

        numSet--;
    }

    int getSize(int i) {
        return size[findSet(i)];
    }

    int getNumSet() {
        return numSet;
    }
};

void solve() {
    int n, d;
    cin >> n >> d;

    DSU dsu(n + 1);
    int extra = 0;

    // Initialize all nodes
    for (int i = 1; i <= n; i++) {
        dsu.makeSet(i);
    }

    for (int i = 0; i < d; i++) {
        int a, b;
        cin >> a >> b;

        if (dsu.findSet(a) == dsu.findSet(b)) {
            extra++;
        } else {
            dsu.unionSet(a, b);
        }

        // Collect component sizes
        vi sizes;

        for (int j = 1; j <= n; j++) {
            if (dsu.findSet(j) == j) {
                sizes.push_back(dsu.getSize(j));
            }
        }

        // Sort in descending order
        sort(rall(sizes));

        // Virtually merge the largest extra + 1 components
        int ans = 0;

        for (int j = 0; j <= extra && j < sizes.size(); j++) {
            ans += sizes[j];
        }

        cout << ans - 1 << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}