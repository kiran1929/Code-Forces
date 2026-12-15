#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    int non_zero_segments = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] != 0 && (i == 0 || a[i - 1] == 0)) {
            non_zero_segments++;
        }
    }
 
    if (non_zero_segments == 0) {
        cout << 0 << "
";
    } else if (non_zero_segments == 1) {
        cout << 1 << "
";
    } else {
        cout << 2 << "
";
    }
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