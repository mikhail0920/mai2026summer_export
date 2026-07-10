#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int parent[4005];
    int sum[4005];
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        for (int i = 2; i <= n; i++){
            cin >> parent[i];
        }
 
        string s;
        cin >> s;
 
        for (int i = 1; i <= n; i++){
            if (s[i - 1] == 'W'){
                sum[i] = 1;
            }
            else{
                sum[i] = -1;
            }
        }
 
        for (int i = n; i > 1; i--){
            sum[parent[i]] += sum[i];
        }
 
        int ans = 0;
 
        for (int i = 1; i <= n; i++){
            if (sum[i] == 0){
                ans++;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}
