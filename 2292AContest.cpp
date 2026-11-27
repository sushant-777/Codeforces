#include <bits/stdc++.h>
using namespace std ;

int main(){

    int t ;
    cin >> t ;
    while(t--){
        int l ,a , b ;
        cin >> l >> a >> b ;

        int x = __gcd(l,a) ;
        int y = __gcd(l,b) ;

        int res = x/__gcd(x,y)*y ;
        int ans = l/res ;
        cout << ans << endl ;

    }

    return 0 ;
}

