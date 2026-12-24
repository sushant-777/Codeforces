#include <bits/stdc++.h>
using namespace std ;

int main(){
    int t ;
    cin >> t ;
    while(t--){
        int n , m;
        cin >> n >> m ;

        vector<string> s(n) ;
        for(int i=0 ;i<n ;i++){
            cin >> s[i] ;
        }

        sort(s.begin(),s.end()) ;

        string ans = "YES" ;

        for(int i=1 ;i<n ;i++){
            for(int j=0 ;j<m ;j++){
                if(s[i][j] == '#' && s[i-1][j] == '.'){
                    ans = "NO" ;
                }
            }
        }

        cout << ans  << endl ;
    }

    return 0;
}