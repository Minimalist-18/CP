#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int res = -1;

        for(int i = 0; i < n; i++) {
            if(a[i] != i) {
                res &= a[i];
            }
        }

        cout << (res == -1 ? 0 : res) << '\n';
    }

    return 0;
}