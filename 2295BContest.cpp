#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> pos(n + 1);
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }
        long long ans = 0;
        int cur = 1;
        for (int v = n; v >= 1; v--) {
            ans += abs(pos[v] - cur);
            cur = pos[v];
        }
        cout << ans << endl;
    }
    return 0;
}