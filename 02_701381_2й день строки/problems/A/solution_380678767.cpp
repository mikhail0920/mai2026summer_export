#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s, t;
    cin >> s >> t;
 
    int n = s.size();
 
    if (s == t) {
        cout << 0;
        return 0;
    }
 
    string x = s + s;
 
    int pos = x.rfind(t, n - 1);
 
    if (pos == -1) {
        cout << -1;
    } else {
        cout << n - pos;
    }
 
    return 0;
}
