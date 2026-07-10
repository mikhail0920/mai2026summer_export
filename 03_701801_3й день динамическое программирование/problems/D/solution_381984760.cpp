#include <iostream>
using namespace std;
 
int gold[105][105];
int dp[105][105];
 
int main() {
    int n, m;
    cin >> n >> m;
 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> gold[i][j];
        }
    }
 
    dp[1][1] = gold[1][1];
 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i == 1 && j == 1) {
                continue;
            }
 
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            dp[i][j] = max(dp[i][j], dp[i - 1][j - 1]);
 
            dp[i][j] += gold[i][j];
        }
    }
 
    cout << dp[n][m];
 
    return 0;
}
