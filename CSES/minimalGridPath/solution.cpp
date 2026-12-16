#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> grid(n);

    for (auto &s : grid)
        cin >> s;

    vector<vector<bool>> visited(
        n, vector<bool>(n, false)
    );

    vector<pair<int,int>> frontier;
    frontier.push_back({0, 0});

    string ans = string(1, grid[0][0]);

    for (int step = 0; step < 2*n-2; step++) {

        char smallest = 'Z';
        vector<pair<int,int>> candidates;

        for (auto [x, y] : frontier) {

            // Move right
            if (x+1 < n && !visited[y][x+1]) {
                visited[y][x+1] = true;

                candidates.push_back({x+1, y});

                smallest = min(smallest, grid[y][x+1]);
            }

            // Move down
            if (y+1 < n && !visited[y+1][x]) {
                visited[y+1][x] = true;

                candidates.push_back({x, y+1});

                smallest = min(smallest, grid[y+1][x]);
            }
        }

        frontier.clear();

        // Keep only the smallest characters
        for (auto [x, y] : candidates) {
            if (grid[y][x] == smallest) {
                frontier.push_back({x, y});
            }
        }

        ans += smallest;
    }

    cout << ans << '\n';
}