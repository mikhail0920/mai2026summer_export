#include <bits/stdc++.h>
using namespace std;
 
const int INF = 1000000000;
int dp[200005];
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, m, k;
        string a;
 
        cin >> n >> m >> k;
        cin >> a;
 
        for (int i = 0; i <= n + 1; i++) {
            dp[i] = INF;
        }
 
        dp[0] = 0;
 
        for (int i = 0; i <= n; i++) {
            if (dp[i] > k) continue;
 
            char cur;
            if (i == 0) cur = 'L';
            else cur = a[i - 1];
 
            if (cur == 'C') continue;
 
            if (cur == 'L') {
                for (int j = i + 1; j <= i + m && j <= n + 1; j++) {
                    if (j == n + 1 || a[j - 1] != 'C') {
                        dp[j] = min(dp[j], dp[i]);
                    }
                }
            } else if (cur == 'W') {
                int j = i + 1;
 
                if (j == n + 1 || a[j - 1] != 'C') {
                    dp[j] = min(dp[j], dp[i] + 1);
                }
            }
        }
 
        if (dp[n + 1] <= k) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
 
    return 0;
}
