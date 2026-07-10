#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n;
        int k;
        cin >> n >> k;
 
        long long mx = 0;
 
        for (int i = 0; i < k; i++) {
            long long x;
            cin >> x;
            mx = max(mx, x);
        }
 
        long long ans = 2 * (n-mx) - (k-1);
 
        cout << ans << '\n';
    }
 
    return 0;
}
