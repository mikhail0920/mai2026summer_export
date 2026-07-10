#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int x, y;
        cin >> x >> y;
 
        int n = x + y;
 
        if (x > n / 2 || (n % 2 == 0 && x == 0)) {
            cout << "NO" << endl;
            continue;
        }
 
        cout << "YES" << endl;
 
        int len;
 
        if (n % 2 == 0) {
            len = 2 * x;
        } else {
            len = 2 * x + 1;
        }
 
        for (int i = 1; i < len; i++) {
            cout << i << " " << i + 1 << endl;
        }
 
        for (int i = len + 1; i <= n; i++) {
            cout << 1 << " " << i << endl;
        }
    }
 
    return 0;
}
