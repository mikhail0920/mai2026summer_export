#include <iostream>
using namespace std;
 
long long dp[20005];
bool dangerous[20005];
 
int main() {
    int n, k, m;
    cin >> n >> k >> m;
 
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        dangerous[x] = true;
    }
 
    dp[0] = 1;
    long long sum = 1;
 
    for (int i = 1; i <= n; i++) {
        if (!dangerous[i]) {
            dp[i] = sum;
        }
 
        sum = (sum + dp[i]) % 1000000007;
 
        if (i - k >= 0) {
            sum = (sum - dp[i - k] + 1000000007) % 1000000007;
        }
    }
 
    cout << dp[n];
 
    return 0;
}
