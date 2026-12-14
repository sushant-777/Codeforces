#include <bits/stdc++.h>
using namespace std ;

int main(){

    int t ;
    cin >> t ;
    while(t--){
        int n ;
        cin >> n ;

        string s ;
        cin >> s ;

        int cnt = 0;
        for(int i=1 ;i<=n ;i++){
            if(s[i-1]==s[i]) {
                if(i==1 || s[i-2] != s[i]){
                    cnt++ ;
                }
            }
        }

        cout << cnt << endl ;

    }

    return 0;
}