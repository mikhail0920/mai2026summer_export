#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, c, d;
        cin >> n >> c >> d;
 
        int m = n * n;
        long long* b = new long long[m];
        long long mn;
 
        for (int i = 0; i < m; ++i) {
            cin >> b[i];
            if (i == 0) {
                mn = b[i];
            } else if (b[i] < mn) {
                mn = b[i];
            }
        }
 
        long long* vals = new long long[m];
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                vals[i * n + j] = mn + 1LL * i * c + 1LL * j * d;
            }
        }
 
        sort(b, b + m);
        sort(vals, vals + m);
 
        bool ok = true;
        for (int i = 0; i < m; ++i) {
            if (b[i] != vals[i]) {
                ok = false;
                break;
            }
        }
 
        cout << (ok ? "YES" : "NO") << '\n';
    }
 
    return 0;
}
