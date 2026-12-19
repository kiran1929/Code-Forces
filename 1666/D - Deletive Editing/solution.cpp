#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    string s, t;
    cin >> s >> t;
 
    vector<int> freq(26, 0);
    for (char c : t) {
        freq[c - 'A']++;
    }
 
    string kept = "";
    for (int i = s.size() - 1; i >= 0; --i) {
        char c = s[i];
        if (freq[c - 'A'] > 0) {
            kept.push_back(c);
            freq[c - 'A']--;
        }
    }
 
    reverse(kept.begin(), kept.end());
    cout << (kept == t ? "YES
" : "NO
");
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
    while (n--) {
        solve();
    }
    return 0;
}