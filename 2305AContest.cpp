#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t ;
    cin >> t ;

    while(t--){
        int a , d , l , r , k ;
        cin >> a >> d >> l >> r >> k ;

        int cnt  = 0 ;

         while(a < l && cnt < k-1){
            a += d;
            cnt++;
        }

        if(a >= l && a <= r){
            a = r+1;
        }

        while(cnt < k-1){
            a += d ;
            cnt++ ;
        }
        cout << a << endl ;
    }

    return 0;
}