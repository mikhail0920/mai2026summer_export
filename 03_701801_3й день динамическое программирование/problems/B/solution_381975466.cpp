#include <iostream>
using namespace std;
 
int dp[2000005];
 
int main() {
    int l, r;
    cin >> l >> r;
 
    dp[1] = 1;
 
    for (int i = 1; i <= r; i++) {
        for (int j = i + i; j <= r; j += i) {
            dp[j] += dp[i];
 
            if (dp[j] >= 1000000007) {
                dp[j] -= 1000000007;
            }
        }
    }
 
    long long answer = 0;
 
    for (int i = l; i <= r; i++) {
        answer += dp[i];
 
        if (answer >= 1000000007) {
            answer -= 1000000007;
        }
    }
 
    cout << answer;
 
    return 0;
}
