#include <iostream>
using namespace std;
 
int dp[101][1001];
 
int main() {
    dp[0][0] = 1;
 
    for (int len = 1; len <= 100; len++) {
        for (int sum = 0; sum <= 1000; sum++) {
            for (int digit = 0; digit <= 9; digit++) {
                if (sum >= digit) {
                    dp[len][sum] += dp[len - 1][sum - digit];
 
                    if (dp[len][sum] >= 1000000007) {
                        dp[len][sum] -= 1000000007;
                    }
                }
            }
        }
    }
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, s;
        cin >> n >> s;
 
        cout << dp[n][s] << '\n';
    }
 
    return 0;
}
