#include <bits/stdc++.h>
using namespace std;
 
int n;
int can[20][20];
 
long long dp[1 << 20][20];
 
int main() {
    cin >> n;
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> can[i][j];
        }
    }
 
    int all_masks = 1 << n;
 
    for (int guest = 0; guest < n; guest++) {
        dp[1 << guest][guest] = 1;
    }
 
    for (int mask = 0; mask < all_masks; mask++) {
        for (int last = 0; last < n; last++) {
            if (dp[mask][last] == 0) continue;
 
            for (int next = 0; next < n; next++) {
                if (mask & (1 << next)) continue;
 
                if (can[last][next] == 1) {
                    int new_mask = mask | (1 << next);
                    dp[new_mask][next] += dp[mask][last];
                }
            }
        }
    }
 
    int full_mask = all_masks - 1;
    long long answer = 0;
 
    for (int last = 0; last < n; last++) {
        answer += dp[full_mask][last];
    }
 
    cout << answer << '\n';
 
    return 0;
}
