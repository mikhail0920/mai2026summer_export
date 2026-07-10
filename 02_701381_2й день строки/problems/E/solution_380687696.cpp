#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    int n = (int)s.size();
 
    vector<int> down(n + 1, 0), cur(n + 1, 0);
    vector<int> add(n + 2, 0);
 
    long long best = 0;
    int ansStart = 0;
    int ansLen = 1;
 
    for (int i = n - 1; i >= 0; --i) {
        fill(cur.begin(), cur.end(), 0);
        fill(add.begin(), add.end(), 0);
 
        for (int j = n - 1; j >= 0; --j) {
            if (s[i] == s[j])
                cur[j] = down[j + 1] + 1;
 
            int same = cur[j];
 
            if (same > 0) {
                add[1]++;
                add[same + 1]--;
            }
        }
 
        int cnt = 0;
 
        for (int len = 1; len <= n - i; ++len) {
            cnt += add[len];
 
            long long value = 1LL * len * cnt;
 
            if (value > best) {
                best = value;
                ansStart = i;
                ansLen = len;
            }
        }
 
        down.swap(cur);
    }
 
    cout << s.substr(ansStart, ansLen) << '\n';
}
