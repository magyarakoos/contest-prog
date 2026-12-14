#include <bits/stdc++.h>
using namespace std;
#define int int64_t

const int INF = 1e18;

int32_t main() {
    cin.tie(0), ios::sync_with_stdio(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    vector<array<int, 2>> edges(m);
    for (auto& [u, v] : edges) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    auto dijkstra = [&](int start) {
        vector<int> dist(n, INF);
    };
}
