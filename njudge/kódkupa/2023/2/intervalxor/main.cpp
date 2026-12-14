#include <bits/stdc++.h>
using namespace std;
#define int int64_t

int32_t main() {
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 0; i < 16; i++) {
        cout << bitset<4>(i).to_string() << "\n";
    }
}
