#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> arr(n);
    vector<int> positions(n + 1);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        positions[arr[i]] = i;
    }

    int totalCount = 0;

    for (int i = 1; i < n; i++) {
        if (positions[i] > positions[i + 1])
            totalCount++;
    }

    while (m--) {
        int a, b;
        cin >> a >> b;

        a--;
        b--;

        int x = arr[a];
        int y = arr[b];

        set<int> affected;

        if (x > 1) affected.insert(x - 1);
        if (x < n) affected.insert(x);

        if (y > 1) affected.insert(y - 1);
        if (y < n) affected.insert(y);

        // Remove old contributions
        for (int i : affected) {
            if (positions[i] > positions[i + 1])
                totalCount--;
        }

        // Perform swap
        swap(positions[x], positions[y]);
        swap(arr[a], arr[b]);

        // Add new contributions
        for (int i : affected) {
            if (positions[i] > positions[i + 1])
                totalCount++;
        }

        cout << totalCount + 1 << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}