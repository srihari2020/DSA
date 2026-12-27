#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int k = 0; k< t;k++){
        int n;
        cin >> n;

        vector<int> v;

        for(int i = 0; i < n; i++) {
            int a;
            cin >> a;
            v.push_back(a);
        }

        int max_val = 0;

        for(int i = 0; i < n; i++) {
            int count = 0;

            for(int j = i; j < n; j++) {

                if(v[j] % 2 != 0) {
                    count++;
                }
                if(count % 2 == 0) {
                    max_val = max(max_val, j - i + 1);
                }
            }
        }

        cout << max_val << endl;
    }

    return 0;
}