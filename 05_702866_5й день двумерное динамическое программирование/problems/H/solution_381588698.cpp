#include <bits/stdc++.h>
using namespace std;
 
int dp[2000005], ndp[2000005], w[105];
 
int main() {
    int n;
    cin >> n;
 
    int sum = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> w[i];
        sum += w[i];
    }
 
    int shift = sum;
    int size = 2 * sum + 1;
 
    for (int i = 0; i < size; i++) {
        dp[i] = 1000000000;
    }
 
    int ans = 1000000000;
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < size; j++) {
            ndp[j] = dp[j];
        }
 
        ndp[shift + w[i]] = 1;
        ndp[shift - w[i]] = 1;
 
        for (int j = 0; j < size; j++) {
            if (dp[j] == 1000000000) continue;
 
            ndp[j + w[i]] = min(ndp[j + w[i]], dp[j] + 1);
            ndp[j - w[i]] = min(ndp[j - w[i]], dp[j] + 1);
        }
 
        ans = min(ans, ndp[shift]);
 
        for (int j = 0; j < size; j++) {
            dp[j] = ndp[j];
        }
    }
 
    if (ans == 1000000000) {
        cout << -1 << '\n';
    } else {
        cout << ans << '\n';
    }
 
    return 0;
}
