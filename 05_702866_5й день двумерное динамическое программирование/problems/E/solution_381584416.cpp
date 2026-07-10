#include <bits/stdc++.h>
using namespace std;
 
int a[1005][1005];
int dp[1005][1005];
 
int main() {
    int n, m;
    cin >> n >> m;
 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
            dp[i][j] = -1;
        }
    }
 
    dp[1][1] = a[1][1];
 
    for (int sum = 2; sum <= n + m; sum++) {
        for (int i = 1; i <= n; i++) {
            int j = sum - i;
 
            if (j < 1 || j > m) {
                continue;
            }
 
            if (dp[i][j] == -1) {
                continue;
            }
 
            if (i + 2 <= n && j - 1 >= 1) {
                dp[i + 2][j - 1] = max(dp[i + 2][j - 1], dp[i][j] + a[i + 2][j - 1]);
            }
 
            if (i + 2 <= n && j + 1 <= m) {
                dp[i + 2][j + 1] = max(dp[i + 2][j + 1], dp[i][j] + a[i + 2][j + 1]);
            }
 
            if (i + 1 <= n && j + 2 <= m) {
                dp[i + 1][j + 2] = max(dp[i + 1][j + 2], dp[i][j] + a[i + 1][j + 2]);
            }
 
            if (i - 1 >= 1 && j + 2 <= m) {
                dp[i - 1][j + 2] = max(dp[i - 1][j + 2], dp[i][j] + a[i - 1][j + 2]);
            }
        }
    }
 
    int answer = 0;
 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            answer = max(answer, dp[i][j]);
        }
    }
 
    cout << answer << '\n';
 
    return 0;
}
