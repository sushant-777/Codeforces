#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t  ;
    cin >> t ;

    while(t--){
        int n ;
        cin >> n ;

        vector<int> a(n) ;
        for(int i=0 ;i<n ;i++){
            cin >> a[i] ;
        }

        int ans = 0 ;
        bool flag = true;

        for(int i=1 ;i<n ;i++){
            if(abs(a[i] - a[i-1]) > 1)   flag = false;
        }

        if(!flag){
            cout << -1 << endl ;
            continue;
        }

        for(int i=0 ;i<n ;i++){
            bool left = (i > 0 && a[i-1] == a[i]-1) ;
            bool right = (i<n-1 && a[i+1] == a[i]-1 ) ;

            if(left == false && right == false){
                ans++ ;
            }
        }
        cout << ans << endl ;
    }

    return 0;
}