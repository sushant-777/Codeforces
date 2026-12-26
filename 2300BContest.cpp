#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        if (n <= l1) {
            cout << "Cat" << endl;
        }
        else if (l1 < l2) {
            cout << "Fish"<< endl;
        }
        else if (l1 > l2) {
            cout << "Cat"<< endl;
        }
        else {
            if (n - l1 > m)
                cout << "Fish"<< endl;
            else
                cout << "Cat"<< endl;
        }
    }

    return 0;
}