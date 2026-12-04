#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int MOD = 1e9 + 7;

int main() {
    int t;
    cin >> t;

    while(t--) {
        ll n;
        cin >> n;

        ll ans = ((((n * (n+1)) % MOD) * (4*n - 1))%MOD * 337) % MOD;
        cout << ans << endl;
    }

    return 0;
}