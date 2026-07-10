#include <iostream>
using namespace std;
 
int main() {
    int bad[200001] = {};
    long long primes[10000];
    int cnt = 0;
 
    for (int i = 2; i <= 200000 && cnt < 10000; i++) {
        if (bad[i] == 0) {
            primes[cnt] = i;
            cnt++;
 
            for (int j = i + i; j <= 200000; j += i) {
                bad[j] = 1;
            }
        }
    }
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        cout << primes[0];
 
        for (int i = 1; i < n - 1; i++) {
            cout << " " << primes[i-1] * primes[i];
        }
 
        cout << " " << primes[n-2] << endl;
    }
 
    return 0;
}
