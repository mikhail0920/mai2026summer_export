#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    int n = s.size();
    vector<int> p(n);
 
    for (int i = 1; i < n; i++) {
        int j = p[i - 1];
 
        while (j > 0 && s[i] != s[j]) {
            j = p[j - 1];
        }
 
        if (s[i] == s[j]) {
            j++;
        }
 
        p[i] = j;
    }
 
    int ans = n - p[n - 1];
 
    if (n % ans == 0) {
        cout << ans;
    } else {
        cout << n;
    }
 
    return 0;
}
