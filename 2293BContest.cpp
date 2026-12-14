#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t ;
    cin >> t ;

    while(t--){
        int n , k;
        cin >> n >> k;

        if(k > n+1){
            cout << "No" <<endl ;
            continue;
        }

        cout << "Yes" << endl ;

        cout << n+1 << endl ;
        cout << 1 ;

        for(int i=0 ; i<n ;i++){
            cout << " " << (3LL << i) ;
        }

        cout << endl ;
    }

    return 0;
}