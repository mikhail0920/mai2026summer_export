#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int dp[105][105] = {};
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            int x;
            cin >> x;
 
            if (i == 0) {
                dp[i][j] = x;
            } else {
                int best = 0;
 
                if (j < i) {
                    best = max(best, dp[i - 1][j]);
                }
 
                if (j > 0) {
                    best = max(best, dp[i - 1][j - 1]);
                }
 
                dp[i][j] = best + x;
            }
        }
    }
 
    int answer = 0;
 
    for (int j = 0; j < n; j++) {
        answer = max(answer, dp[n - 1][j]);
    }
 
    cout << answer << '\n';
 
    return 0;
}
