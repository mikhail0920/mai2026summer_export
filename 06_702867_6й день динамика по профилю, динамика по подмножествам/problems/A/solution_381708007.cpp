#include <iostream>
using namespace std;
 
int n, k;
int a[24];
int best = 0;
 
void dfs(int idx, int now, int cur) {
    if (now == k) {
        if (cur > best) best = cur;
        return;
    }
    if (idx == n) return;  
 
    dfs(idx + 1, now, cur);
 
    dfs(idx + 1, now + 1, cur ^ a[idx]);
}
 
int main() {
    cin >> n >> k;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    dfs(0, 0, 0);
    cout << best << '\n';
 
    return 0;
}
