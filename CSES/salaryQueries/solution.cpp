#include <bits/stdc++.h>
using namespace std;

class FenwickTree {
    vector<int> tree;
    int n;

public:
    FenwickTree(int n) {
        this->n = n;
        tree.assign(n + 1, 0);
    }

    void add(int i, int k) {
        while (i <= n) {
            tree[i] += k;
            i += i & -i;
        }
    }

    int getItem(int i) {
        int ans = 0;

        while (i > 0) {
            ans += tree[i];
            i -= i & -i;
        }

        return ans;
    }
};

struct Query {
    char operation;
    int a, b;
};

void solve() {
    int n, q;
    cin >> n >> q;

    vector<int> arr(n + 1);
    vector<int> coordinates;
    vector<Query> queries(q);

    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        coordinates.push_back(arr[i]);
    }

    // Read all queries beforehand
    for (auto& query : queries) {
        cin >> query.operation >> query.a >> query.b;

        if (query.operation == '!') {
            coordinates.push_back(query.b);
        }
    }

    // Coordinate compression
    sort(coordinates.begin(), coordinates.end());

    coordinates.erase(
        unique(coordinates.begin(), coordinates.end()),
        coordinates.end()
    );

    // Find compressed index of a salary
    auto getIndex = [&](int salary) {
        return lower_bound(coordinates.begin(),
                           coordinates.end(), salary)
               - coordinates.begin() + 1;
    };

    FenwickTree tree(coordinates.size());

    // Store frequency of every salary
    for (int i = 1; i <= n; i++) {
        tree.add(getIndex(arr[i]), 1);
    }

    for (auto query : queries) {
        int a = query.a;
        int b = query.b;

        if (query.operation == '!') {

            tree.add(getIndex(arr[a]), -1);
            tree.add(getIndex(b), 1);

            arr[a] = b;

        } else {

            int l = lower_bound(
                coordinates.begin(),
                coordinates.end(), a
            ) - coordinates.begin();

            int r = upper_bound(
                coordinates.begin(),
                coordinates.end(), b
            ) - coordinates.begin();

            cout << tree.getItem(r)
                  - tree.getItem(l) << '\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}