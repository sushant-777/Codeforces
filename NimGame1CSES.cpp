#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t ;
    cin >> t ;

    while(t--){
        int n ;
        cin >> n ;

        vector<int>arr(n) ;
        for(int i=0 ;i<n ;i++){
            cin >> arr[i] ;
        }

        int x = 0;
        for (int i = 0; i < n; i++) {
            x ^= arr[i];
        }

        if(x == 0){
            cout << "second" << endl ;
        }
        else {
            cout << "first" << endl ;
        }
    }
    return 0 ;
}