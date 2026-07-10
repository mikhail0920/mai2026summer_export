#include <iostream>
#include <algorithm>
using namespace std;
 
int c[105][105];
int dp[105][105];
 
int main() {
    int T;
    cin >> T;
 
    while (T--) {
        int n, m;
        cin >> n >> m;
 
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                cin >> c[i][j];
            }
        }
 
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                dp[i][j] = 0;
            }
        }
 
        for (int i = 1; i <= n; i++) {
            for (int money = 0; money <= m; money++) {
                for (int invest = 0; invest <= money; invest++) {
                    int profit = 0;
 
                    if (invest > 0) {
                        profit = c[i][invest];
                    }
 
                    dp[i][money] = max(dp[i][money], dp[i - 1][money - invest] + profit);
                }
            }
        }
 
        cout << dp[n][m] << '\n';
    }
 
    return 0;
}
