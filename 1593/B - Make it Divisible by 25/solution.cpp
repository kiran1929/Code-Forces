#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
 
using namespace std;
 
int solve_for_ending(string s, string target) {
    int n = s.length();
    int j = -1;
    
    for (int k = n - 1; k >= 0; k--) {
        if (s[k] == target[1]) {
            j = k;
            break;
        }
    }
    
    if (j == -1) {
        return 1e9;
    }
    
    int i = -1;
    for (int k = j - 1; k >= 0; k--) {
        if (s[k] == target[0]) {
            i = k;
            break;
        }
    }
    
    if (i == -1) {
        return 1e9;
    }
    
    return n - i - 2;
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        string s;
        cin >> s;
        
        int ans = 1e9;
        ans = min(ans, solve_for_ending(s, "00"));
        ans = min(ans, solve_for_ending(s, "25"));
        ans = min(ans, solve_for_ending(s, "50"));
        ans = min(ans, solve_for_ending(s, "75"));
        
        cout << ans << "
";
    }
    
    return 0;
}