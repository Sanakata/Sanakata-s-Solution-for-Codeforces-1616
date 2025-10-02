#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n, c[101] = {0}, ans = 0; cin >> n;
        ++c[0];
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            if(++c[abs(a)] < 3) ans++;
        }
        cout << ans << "\n";
    }    
}
