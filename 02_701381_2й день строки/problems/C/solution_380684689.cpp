#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    string r = s;
    reverse(r.begin(), r.end());
 
    string t = s + "#" + r;
 
    vector<int> pi(t.size());
 
    for (int i = 1; i < (int)t.size(); i++) {
        int j = pi[i - 1];
 
        while (j > 0 && t[i] != t[j]) {
            j = pi[j - 1];
        }
 
        if (t[i] == t[j]) {
            j++;
        }
 
        pi[i] = j;
    }
 
    cout << pi.back() << '\n';
 
    return 0;
}
