#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    // Case 1: Keep both a[0] and a[n-1] unchanged (also handles n = 1)
    int ans = a[n - 1] - a[0];
 
    // Case 2: Fix a[n-1] and bring any a[i] (i < n-1) to index 0
    for (int i = 0; i < n - 1; ++i) {
        ans = max(ans, a[n - 1] - a[i]);
    }
 
    // Case 3: Fix a[0] and bring any a[i] (i > 0) to index n-1
    for (int i = 1; i < n; ++i) {
        ans = max(ans, a[i] - a[0]);
    }
 
    // Case 4: Rotate the entire array [0, n-1]
    for (int i = 0; i < n - 1; ++i) {
        ans = max(ans, a[i] - a[i + 1]);
    }
 
    cout << ans << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}