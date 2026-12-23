#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        if (s[0] != s[n - 1]) {
            s[0] = s[n - 1];
        }
        cout << s << "
";
    }
    return 0;
}