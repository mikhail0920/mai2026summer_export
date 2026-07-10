#include <iostream>
#include <algorithm>
using namespace std;
 
const long long INF = 4000000000000000000LL;
 
long long dp[250005];
 
int main() {
    int n;
    long long W;
    cin >> n >> W;
 
    for (int i = 0; i < 250005; i++) {
        dp[i] = INF;
    }
 
    dp[0] = 0;
 
    int totalValue = 0;
 
    for (int i = 0; i < n; i++) {
        long long weight;
        int value;
        cin >> weight >> value;
 
        for (int sum = totalValue; sum >= 0; sum--) {
            if (dp[sum] != INF) {
                dp[sum + value] = min(
                    dp[sum + value],
                    dp[sum] + weight
                );
            }
        }
 
        totalValue += value;
    }
 
    for (int value = totalValue; value >= 0; value--) {
        if (dp[value] <= W) {
            cout << value;
            break;
        }
    }
 
    return 0;
}
