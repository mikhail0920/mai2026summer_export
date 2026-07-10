#include <bits/stdc++.h>
using namespace std;
 
int dp[2000005];
 
int main() {
    int n, k;
    cin >> n >> k;
 
    dp[0] = 1;
 
    long long sum = 1;
 
    for (int i = 1; i <= n; i++) {
        dp[i] = sum;
 
        sum += dp[i];
        sum %= 1000000007;
 
        if (i - k >= 0) {
            sum -= dp[i - k];
 
            if (sum < 0) {
                sum += 1000000007;
            }
        }
    }
 
    cout << dp[n] << '\n';
 
    return 0;
}
