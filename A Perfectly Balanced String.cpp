#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        int n = s.size();

        unordered_set<char> st(s.begin(), s.end());

        int k = st.size();

        bool flag = true;

        for(int i = 0; i + k <= n; i++) {

            int freq[26] = {0};

            for(int j = i; j < i + k; j++) {
                freq[s[j] - 'a']++;
            }

            for(int c = 0; c < 26; c++) {
                if(freq[c] > 1) {
                    flag = false;
                    break;
                }
            }
        }

        if(flag)
            cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}