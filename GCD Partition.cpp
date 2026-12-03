#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin >> t;

    while(t--){
        ll n;
        cin >> n;

        vector<ll> a(n);
        ll ans = 0, sum = 0, totalSum = 0;

        for(int i = 0; i < n; i++){
            cin >> a[i];
            totalSum += a[i];
        }

        for(int i = 0; i < n-1; i++){
            sum += a[i];
            ans = max(ans, __gcd(totalSum-sum, sum));
        }

        cout << ans << endl;
    }

    return 0;
}