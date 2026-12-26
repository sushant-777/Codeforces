#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t; 
    cin >> t ;
    while (t--){
         int n;
        string s;
        cin >> n >> s;

        int ans = 0, run = 0;
        for (char c : s) {
            if (c == 'R') {
                run++;
            } else {
                ans += run / 2 + 1;
                run = 0;
            }
        }
        ans += run / 2;

        cout << ans << '\n';
    }
    
    return 0 ;
    
}