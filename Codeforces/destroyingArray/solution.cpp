#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class DSU {
    vector<ll> setSum;
    vector<int> size;
    vector<int> par;

    int numSet = 0;

public:
    DSU(int n) {
        setSum.resize(n);
        size.resize(n);
        par.resize(n);
    }

    void makeSet(int i, ll x) {
        par[i] = i;
        setSum[i] = x;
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

        if (a == b) return;

        // Ensure a belongs to the larger component
        if (size[a] < size[b])
            swap(a, b);

        par[b] = a;

        size[a] += size[b];
        setSum[a] += setSum[b];

        numSet--;
    }

    ll sum(int i) {
        return setSum[findSet(i)];
    }

    int getSize(int i) {
        return size[findSet(i)];
    }

    int getNumSet() {
        return numSet;
    }
};
void solve() {
    int n;
    cin >> n;
    vector<int> arr(n+1);
    vector<int> sequence(n);
    vector<bool> state(n+1);
    for (int i = 1; i<=n; i++){
        cin >> arr[i];
    }
    for (int i = 0; i<n; i++){
        cin >> sequence[i];
    }
    reverse(sequence.begin(),sequence.end());
    DSU dsu = DSU(n+1);
    ll maximumSum = 0;
    vector<ll> ans;
    ans.push_back(0);
    for(int x: sequence){
        state[x] = true;
        dsu.makeSet(x,arr[x]);
        if (x-1 > 0 && state[x-1]){
            dsu.unionSet(x-1,x);
        }
        if (x+1 <= n && state[x+1]){
            dsu.unionSet(x+1,x);
        }
        maximumSum = max(dsu.sum(x),maximumSum);
        ans.push_back(maximumSum);
    }
    ans.pop_back();
    reverse(ans.begin(),ans.end());
    for (ll a: ans){
        cout << a << '\n';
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