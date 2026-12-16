#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<long long, long long>;
using vi = vector<int>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)

int totalWays(int n,map<int,int> &numberConvertedTo){
    if (n%2 != 0){
        numberConvertedTo[n] = n;
        return 1;
    }
    int orn = n;
    long long totalWays = 1;
    while (n %2 == 0){
        totalWays *= 2;
        n /=2;
    }
    numberConvertedTo[orn] = n;
    return totalWays;
}
void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<pii> solutions(n);
    long long current = 0;
    map<int,int> numberConvertedTo;
    for (int i = 0; i<n; i++){
        long long start = current;
        long long end = current + totalWays(arr[i],numberConvertedTo);
        solutions[i] = {start,end-1};
        current = end;
    }
    int q;
    cin >> q;
    for (int i = 0; i<q; i++){
        long long query;
        cin >> query;
        query--;
        int start = 0;
        int end = n-1;
        
        int mid = start + (end - start)/2;
        while(start <= end){
            if (solutions[mid].first <= query && solutions[mid].second >= query) break;
            if (solutions[mid].second <= query){
                start = mid+1;
            } else {
                end = mid-1;
            }
            mid = start + (end - start)/2;
        }
        cout << numberConvertedTo[arr[mid]] << '\n';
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