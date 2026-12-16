#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class FenwickTree {
    vector<int> arr;
    vector<int> tree;
    int n;
    public: 
    FenwickTree(vector<int> arr, int n){
        this -> arr = arr;
        tree = arr;
        this -> n = n;
        for (int i = 1; i<=n; i++){
            int par = i + (i & -i);
            if (par <= n){
                tree[par] += tree[i];
            }
        }
    }
    void add(int i,int k){
        while (i <= n){
            tree[i] += k;
            i += i & -i;
        }
    }
    int getItem(int i){
        int ans = 0;
        while (i > 0){
            ans += tree[i];
            i -= (i & -i);
        }
        return ans;
    }
};

void solve() {
    vector<int> arr;
    int n;
    cin >> n;
    arr.resize(n+1);
    for (int i = 1; i<= n; i++){
        cin >> arr[i];
    }
    FenwickTree tree = FenwickTree(arr,n);
    int q;
    cin >> q;
    for (int i = 0; i<q; i++){
        int a,b;
        cin >> a >> b;
        cout << tree.getItem(a) << '\n';
        tree.add(a,b);
        cout << tree.getItem(a) << '\n';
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