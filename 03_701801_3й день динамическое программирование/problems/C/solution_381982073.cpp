#include <iostream>
using namespace std;
 
int dp[1005];
bool dangerous[1005][1005];
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, m, k;
    cin >> n >> m >> k;
 
    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        dangerous[x][y] = true;
    }
 
    dp[0] = 1;
 
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (dangerous[i][j]) {
                dp[j] = 0;
            } else if (j > 0) {
                dp[j] += dp[j - 1];
 
                if (dp[j] >= 1000000007) {
                    dp[j] -= 1000000007;
                }
            }
        }
    }
 
    cout << dp[m];
 
    return 0;
}
