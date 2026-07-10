#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int a[300005];
    int b[300005];
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
 
        int ans = 0;
        int mask = 0;
 
        for (int bit = 30; bit >= 0; bit--){
            mask = mask | (1 << bit);
 
            for (int i = 0; i < n; i++){
                b[i] = a[i] & mask;
            }
 
            sort(b, b+n);
 
            int want = ans | (1 << bit);
            int ok = 0;
 
            for (int i = 0; i < n; i++){
                int need = b[i] ^ want;
 
                if (binary_search(b, b+n, need)){
                    ok = 1;
                    break;
                }
            }
 
            if (ok){
                ans = want;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}
