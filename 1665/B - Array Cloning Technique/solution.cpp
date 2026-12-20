#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    map<int, int> cnt;
    int max_freq = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
        max_freq = max(max_freq, cnt[x]);
    }
 
    int ops = 0;
    while (max_freq < n) {
        int d = min(n - max_freq, max_freq);
        ops += 1 + d;
        max_freq += d;
    }
 
    cout << ops << '
';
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