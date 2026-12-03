#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        int last[1001] = {0};

        for(int i = 1; i <= n; i++) {
            int x;
            cin >> x;

            last[x] = i;
        }

        int ans = -1;

        for(int i = 1; i <= 1000; i++) {
            for(int j = 1; j <= 1000; j++) {

                if(last[i] && last[j] && __gcd(i, j) == 1) {
                    ans = max(ans, last[i] + last[j]);
                }

            }
        }

        cout << ans << '\n';
    }

    return 0;
}