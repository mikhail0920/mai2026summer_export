#include <iostream>
using namespace std;
 
long long dp[112];
 
int main() {
    int n;
    cin >> n;
 
    dp[1] = 1;
    dp[2] = 1;
    dp[3] = 2;
    dp[4] = 4;
 
    for (int i = 5; i <= n; i++) {
        dp[i] = 2 * dp[i - 1] - dp[i - 2] + dp[i - 3] - dp[i - 4];
    }
 
    cout << dp[n];
 
    return 0;
}
