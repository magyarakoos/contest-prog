#include <bits/stdc++.h>
using namespace std;
#define int int64_t

int32_t main() {
    cin.tie(0)->sync_with_stdio(0);
    int q;
    cin >> q;
    while (q--) {
        int x;
        cin >> x;
        for (int i = 0; i < 30; i++) {
            int div = x / (1 << (i + 1)) * (1 << i);
            int rem = max<int>(0, x % (1 << (i + 1)) + 1 -
                                      (1 << i));
            cout << rem << " ";
        }
        cout << "\n";
    }
}
