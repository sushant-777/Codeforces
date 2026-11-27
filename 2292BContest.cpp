#include <bits/stdc++.h>
using namespace std ;   

int main(){

    int t ;
    cin >> t ;
    while(t--){
      long long n , k , p ;
      cin >> n >> k >> p ;

      vector<long long>arr(n) ;

      long long sum = 0 ;
      for(int i=0 ;i<n ;i++){
        cin >> arr[i] ;
        sum += arr[i] ;
      }

      sort(arr.begin(),arr.end()) ;

      long long ans = sum ;
      long long res = sum ;

      for(int i=0 ;i+k <= n ;i+= k){
        for(int j=i ; j<i+k ; j++){
            res -= arr[j] ;
        }
        ans = max(ans , res+ (long long)(i/k + 1)*p) ;
      }

      cout << ans << endl;

    }

    return 0 ;
}