#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        int ans = 0;

        for (int i = 0; i < n; i++) {
            int less = 0, greater = 0;

            for (int j = 0; j < n; j++) {
                if (a[j] <= a[i]) less++;
                else greater++;
            }

            if (less > greater) ans++;
        }

        cout << ans << endl;
    }

    return 0;
}