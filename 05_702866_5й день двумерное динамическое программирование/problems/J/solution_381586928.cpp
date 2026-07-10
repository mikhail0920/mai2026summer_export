#include <bits/stdc++.h>
using namespace std;
 
int dp[5005];
 
int main() {
    int n;
    cin >> n;
 
    dp[0] = 1;
 
    for (int len = 1; len <= n; len++) {
        for (int sum = n; sum >= len; sum--) {
            dp[sum] += dp[sum - len];
            dp[sum] %= 1000000007;
        }
    }
 
    cout << dp[n] << '\n';
 
    return 0;
}
