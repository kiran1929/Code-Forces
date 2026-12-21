#include <iostream>
 
using namespace std;
 
void solve() {
    long long a, b, c;
    cin >> a >> b >> c;
 
    long long new_a = 2 * b - c;
    if (new_a >= a && new_a % a == 0) {
        cout << "YES
";
        return;
    }
 
    long long sum_ac = a + c;
    if (sum_ac % 2 == 0) {
        long long new_b = sum_ac / 2;
        if (new_b >= b && new_b % b == 0) {
            cout << "YES
";
            return;
        }
    }
 
    long long new_c = 2 * b - a;
    if (new_c >= c && new_c % c == 0) {
        cout << "YES
";
        return;
    }
 
    cout << "NO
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