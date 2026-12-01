#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int m;
    long long k;
    cin >> m >> k;
    vector<long long> a(m);
    for (int i = 0; i < m; ++i) {
        cin >> a[i];
    }
    sort(a.begin(), a.end(), greater<long long>());
 
    vector<long long> pref(m + 1, 0);
    for (int i = 0; i < m; ++i) {
        pref[i + 1] = pref[i] + a[i];
    }
 
    long long ans = 0;
    for (int r = 1; (1 << r) <= m; ++r) {
        long long cur = r * a[0];
        for (int j = 0; j <= r - 3; ++j) {
            int l = 1 << j;
            int right = 1 << (j + 1);
            cur += (long long)(r - 2 - j) * (pref[right] - pref[l]);
        }
        int neg_cnt = 1 << (r - 1);
        cur -= (pref[m] - pref[m - neg_cnt]);
        cur -= (long long)((1 << r) - 1) * k;
        ans = max(ans, cur);
    }
 
    cout << ans << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}