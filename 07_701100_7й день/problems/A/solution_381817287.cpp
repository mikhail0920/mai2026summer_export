#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;
 
        int best = n * a; 
 
        for (int p = 1; p <= n / 2; ++p) {
            int cost = p * b + (n - 2 * p) * a;
            if (cost < best) best = cost;
        }
 
        cout << best << '\n';
    }
 
    return 0;
}
