#include <iostream>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    long long ones = 0, zeros = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x == 1) ones++;
        else if (x == 0) zeros++;
    }
    cout << ones * (1LL << zeros) << "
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