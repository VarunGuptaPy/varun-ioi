#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

class SegmentTree {
    vector<int> tree;
    vector<int> val;

public:
    SegmentTree(vector<int> arr, int n) {
        tree.assign(4*n+3, 0);
        val = arr;
    }

    void add(int index, int value) {
        val[index] = value;
        addIT(0, 0, val.size()-1, index, value);
    }

    void addIT(int idx, int start, int end,
               int index, int value) {

        if (index < start || index > end)
            return;

        if (start == end) {
            tree[idx] = value;
            return;
        }

        int mid = start + (end-start)/2;

        addIT(2*idx+1, start, mid, index, value);
        addIT(2*idx+2, mid+1, end, index, value);

        tree[idx] = max(tree[2*idx+1],
                        tree[2*idx+2]);
    }

    int query(int l, int r) {
        return query(0, 0, val.size()-1, l, r);
    }

    int query(int idx, int start, int end,
              int l, int r) {

        if (r < start || l > end)
            return INT_MIN;

        if (l <= start && r >= end)
            return tree[idx];

        int mid = start + (end-start)/2;

        int first = query(2*idx+1, start, mid, l, r);
        int second = query(2*idx+2, mid+1, end, l, r);

        return max(first, second);
    }
};

void solve() {
    int n;
    cin >> n;

    vector<int> mountains(n);
    unordered_map<int, vector<int>> uMap;
    set<int> mountainSet;

    for (int i = 0; i < n; i++) {
        cin >> mountains[i];

        uMap[mountains[i]].push_back(i);
        mountainSet.insert(mountains[i]);
    }

    vector<int> left(n, -1);
    vector<int> right(n, n);
    stack<int> st;

    // Nearest greater or equal on the left
    for (int i = 0; i < n; i++) {

        while (!st.empty() &&
               mountains[st.top()] < mountains[i]) {
            st.pop();
        }

        if (!st.empty())
            left[i] = st.top();

        st.push(i);
    }

    while (!st.empty())
        st.pop();

    // Nearest greater or equal on the right
    for (int i = n-1; i >= 0; i--) {

        while (!st.empty() &&
               mountains[st.top()] < mountains[i]) {
            st.pop();
        }

        if (!st.empty())
            right[i] = st.top();

        st.push(i);
    }

    SegmentTree sg(vector<int>(n, 0), n);

    int ans = 0;

    // Process mountains in increasing height
    for (int mountain : mountainSet) {

        for (int index : uMap[mountain]) {

            int l = left[index] + 1;
            int r = right[index] - 1;

            int dp = 1 + sg.query(l, r);

            sg.add(index, dp);

            ans = max(ans, dp);
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}