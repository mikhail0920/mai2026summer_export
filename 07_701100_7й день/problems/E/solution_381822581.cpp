#include <bits/stdc++.h>
using namespace std;
 
bool can(int n, const string& s, int k) {
    int* add = new int[n + 1];
    for (int i = 0; i <= n; ++i) {
        add[i] = 0;
    }
 
    int cur = 0;
    for (int i = 0; i < n; ++i) {
        cur ^= add[i];
        int need = (s[i] == '0') ^ cur;   
 
        if (need) {
            if (i + k > n) {
                delete[] add;
                return false;
            }
            cur ^= 1;                     
            if (i + k < n) {
                add[i + k] ^= 1;          
            }
        }
    }
    return true;
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        int answer = 1;
        for (int k = n; k >= 1; --k) {
            if (can(n, s, k)) {
                answer = k;
                break;
            }
        }
 
        cout << answer << '\n';
    }
 
    return 0;
}
