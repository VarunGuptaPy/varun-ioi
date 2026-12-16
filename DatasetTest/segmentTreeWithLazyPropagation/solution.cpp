#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)


class SegmentTreeWithLazyPropagation{
    vector<int> arr;
    vector<ll> tree;
    vector<ll> lazyTree;

    void initialize(int idx,int l, int r){
        if (l == r){
            tree[idx] = arr[l];
            return;
        }
        int mid = r + (l-r)/2;
        initialize(2*idx+1,l,mid);
        initialize(2*idx+2, mid+1, r);
        tree[idx] = tree[2*idx+1] + tree[2*idx+2];
    }
    
    public:
    SegmentTreeWithLazyPropagation(vector<int> arr, int n){
        this -> arr = arr;
        tree.assign(4*n, 0);
        lazyTree.assign(4*n, 0);
        initialize(0,0,n-1);
    }
    void fillUp(int idx, int l, int r){
        if (lazyTree[idx] != 0){
            tree[idx] += (r-l+1) * lazyTree[idx];
            if (l != r) {
                lazyTree[2*idx+1] += lazyTree[idx];
                lazyTree[2*idx+2] += lazyTree[idx];
            }
            lazyTree[idx] = 0;
        }
    }
    void update(int idx, int l, int r, int ql, int qr, int item){
        fillUp(idx, l, r);
        if (l > qr || r < ql) return;
        if (l >= ql && r <= qr){
            lazyTree[idx] += item;
            fillUp(idx,l,r);
            return;
        }
        int mid = l + (r-l)/2;
        fillUp(2*idx+1, l, mid);
        fillUp(2*idx+2, mid+1, r);
        update(2*idx+1, l, mid, ql, qr, item);
        update(2*idx+2, mid+1,r,ql,qr,item);
        tree[idx] = tree[2*idx+1] + tree[2*idx+2];
    }
    long long query(int idx, int l, int r, int ql, int qr){
        fillUp(idx, l, r);
        if (l > qr || r < ql) return 0;
        if (l >= ql && r <= qr){
            return tree[idx];
        }
        int mid = l + (r-l)/2;
        long long ans1 = query(2*idx+1,l, mid, ql,qr);
        long long ans2 = query(2*idx+2, mid+1,r,ql,qr);
        return ans1 + ans2;
    }
    
};

void solve() {
    // Write the solution here.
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