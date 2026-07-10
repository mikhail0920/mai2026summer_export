#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;
 
        long long* a = new long long[n];
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        int left = 0, right = n - 1;
        int s = 0;
 
        while (left <= right && k > 0) {
            if (left == right) {
                if (k >= a[left]) {
                    ++s;
                }
                break;
            }
 
            long long minHealth = min(a[left], a[right]);
            long long pairs = min(minHealth, k / 2);
 
            if (pairs == 0) {
                --a[left];
                --k;
                if (a[left] == 0) {
                    ++s;
                    ++left;
                }
                continue;
            }
 
            a[left] -= pairs;
            a[right] -= pairs;
            k -= 2 * pairs;
 
            if (a[left] == 0) {
                ++s;
                ++left;
            }
            if (a[right] == 0) {
                ++s;
                --right;
            }
        }
 
        cout << s << '\n';
 
        delete[] a;
    }
 
    return 0;
}
