#include <bits/stdc++.h>
 
using namespace std;
 
const long long MOD = 1000000007;
 
long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return res;
}
 
int jacobi(long long a, long long n) {
    int res = 1;
    a %= n;
    while (a != 0) {
        while ((a & 1) == 0) {
            a >>= 1;
            if ((n & 7) == 3 || (n & 7) == 5) res = -res;
        }
        swap(a, n);
        if ((a & 3) == 3 && (n & 3) == 3) res = -res;
        a %= n;
    }
    return n == 1 ? res : 0;
}
 
void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    vector<long long> vals;
    vals.reserve(n + 1);
    vals.push_back(0);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        vals.push_back(a[i]);
    }
 
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
 
    int m = vals.size();
    vector<int> cnt(m, 0);
    for (long long x : a) {
        int idx = lower_bound(vals.begin(), vals.end(), x) - vals.begin();
        cnt[idx]++;
    }
 
    vector<vector<int>> adj(m, vector<int>(m, 0));
    for (int i = 0; i < m; ++i) {
        for (int j = i + 1; j < m; ++j) {
            long long diff = vals[j] - vals[i];
            if (jacobi(diff, MOD) == 1) {
                adj[i][j] = 1;
            } else {
                adj[j][i] = 1;
            }
        }
    }
 
    vector<int> vis_fwd(m, 0);
    queue<int> q;
    vis_fwd[0] = 1;
    q.push(0);
    int reached = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        reached++;
        for (int v = 0; v < m; ++v) {
            if (adj[u][v] && !vis_fwd[v]) {
                vis_fwd[v] = 1;
                q.push(v);
            }
        }
    }
 
    if (reached < m) {
        cout << -1 << "
";
        return;
    }
 
    vector<int> vis_bwd(m, 0);
    vis_bwd[0] = 1;
    q.push(0);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v = 0; v < m; ++v) {
            if (adj[v][u] && !vis_bwd[v]) {
                vis_bwd[v] = 1;
                q.push(v);
            }
        }
    }
 
    vector<int> c1, rem;
    for (int i = 0; i < m; ++i) {
        if (vis_bwd[i]) c1.push_back(i);
        else rem.push_back(i);
    }
 
    auto build_path = [&](const vector<int>& nodes) {
        vector<int> p;
        for (int u : nodes) {
            if (p.empty() || adj[p.back()][u]) {
                p.push_back(u);
            } else if (adj[u][p[0]]) {
                p.insert(p.begin(), u);
            } else {
                for (int i = 0; i + 1 < (int)p.size(); ++i) {
                    if (adj[p[i]][u] && adj[u][p[i + 1]]) {
                        p.insert(p.begin() + i + 1, u);
                        break;
                    }
                }
            }
        }
        return p;
    };
 
    vector<int> path;
    if (c1.size() == 1) {
        path = {0};
    } else {
        vector<int> p = build_path(c1);
        int sz = p.size();
        int k = -1;
        for (int i = sz - 1; i >= 2; --i) {
            if (adj[p[i]][p[0]]) {
                k = i;
                break;
            }
        }
        vector<int> cyc(p.begin(), p.begin() + k + 1);
        int L = k + 1;
        while (L < sz) {
            int j = -1, pos = -1;
            for (int t = L; t < sz; ++t) {
                for (int i = 0; i < (int)cyc.size(); ++i) {
                    if (adj[p[t]][cyc[i]]) {
                        j = t;
                        pos = i;
                        break;
                    }
                }
                if (j != -1) break;
            }
            if (j == L) {
                int csz = cyc.size();
                for (int i = 0; i < csz; ++i) {
                    int nxt = (i + 1) % csz;
                    if (adj[cyc[i]][p[L]] && adj[p[L]][cyc[nxt]]) {
                        cyc.insert(cyc.begin() + i + 1, p[L]);
                        break;
                    }
                }
                L++;
            } else {
                cyc.insert(cyc.begin() + pos, p.begin() + L, p.begin() + j + 1);
                L = j + 1;
            }
        }
        int idx0 = find(cyc.begin(), cyc.end(), 0) - cyc.begin();
        rotate(cyc.begin(), cyc.begin() + idx0, cyc.end());
        path = cyc;
    }
 
    if (!rem.empty()) {
        vector<int> q_path = build_path(rem);
        path.insert(path.end(), q_path.begin(), q_path.end());
    }
 
    vector<long long> ans;
    ans.reserve(n);
    for (int i = 0; i < cnt[0]; ++i) {
        ans.push_back(0);
    }
    for (int i = 0; i + 1 < m; ++i) {
        int u = path[i];
        int v = path[i + 1];
        long long diff = (vals[v] - vals[u] + MOD) % MOD;
        ans.push_back(power(diff, (MOD + 1) / 4));
        for (int c = 0; c < cnt[v] - 1; ++c) {
            ans.push_back(0);
        }
    }
 
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? "" : " ");
    }
    cout << "
";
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