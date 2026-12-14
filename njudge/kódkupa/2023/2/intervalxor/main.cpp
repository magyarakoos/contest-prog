#include <bits/stdc++.h>
using namespace std;
#define int int64_t

int32_t main() {
    cin.tie(0)->sync_with_stdio(0);
    int q;
    cin >> q;
    for (int i = 0; i <= 14; i++) {
        cout << bitset<5>(i).to_string() << "\n";
    }
    while (q--) {
        int x;
        cin >> x;
        int part1 = 0;
        for (int i = 0; i < 30; i++) {
            int div = (x + 1) / (1 << (i + 1)) * (1 << i);
            int rem = max<int>(0, (x + 1) % (1 << (i + 1)) -
                                      (1 << i));
            cout << div + rem << " ";
            part1 |= ((div + rem) & 1) << i;
            // printf("(%ld %ld) ", div, rem);
        }
        cout << "\n";
        cout << part1 << "\n";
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
