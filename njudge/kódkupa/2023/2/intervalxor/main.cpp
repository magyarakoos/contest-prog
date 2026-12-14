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
            int div = (x + 1) / (1 << (i + 1)) * (1 << i);
            int rem = max<int>(0, (x + 1) % (1 << (i + 1)) -
                                      (1 << i));
            cout << div + rem << " ";
            // printf("(%ld %ld) ", div, rem);
        }
        cout << "\n";
        // vector<int> cnt(30);
        // for (int i = 0; i <= x; i++) {
        //     auto bs = bitset<30>(i);
        //     for (int j = 0; j < 30; j++) {
        //         cnt[j] += bs[j];
        //     }
        // }
        // for (int i = 0; i < 30; i++) {
        //     cout << cnt[i] << " ";
        // }
        // cout << "\n\n";
    }
}
