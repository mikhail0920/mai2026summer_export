#include <iostream>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int c[20][20];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> c[i][j];
        }
    }
 
    int totalMasks = 1 << n;
    int* dp = new int[totalMasks * n];
 
    for (int i = 0; i < totalMasks * n; ++i) {
        dp[i] = 1000000000;
    }
 
    dp[n] = 0;  
 
    for (int mask = 1; mask < totalMasks; ++mask) {
        if ((mask & 1) == 0) continue;  
 
        for (int i = 0; i < n; ++i) {
            int cur = dp[mask * n + i];
            if (cur == 1000000000) continue;
 
            for (int j = 0; j < n; ++j) {
                if (mask & (1 << j)) continue;  
 
                int newMask = mask | (1 << j);
                int nxt = cur + c[i][j];
                int idx = newMask * n + j;
                if (nxt < dp[idx]) {
                    dp[idx] = nxt;
                }
            }
        }
    }
 
    int fullMask = totalMasks - 1;
    int ans = 1000000000;
 
    for (int i = 0; i < n; ++i) {
        int val = dp[fullMask * n + i];
        if (val != 1000000000) {
            int total = val + c[i][0];
            if (total < ans) ans = total;
        }
    }
 
    cout << ans << '\n';
 
    delete[] dp;
    return 0;
}
