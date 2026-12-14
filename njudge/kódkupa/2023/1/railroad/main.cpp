#include <bits/stdc++.h>
using namespace std;
#define int int64_t

const int INF = 1e18;

int32_t main() {
    cin.tie(0), ios::sync_with_stdio(0);
    int n, m;
    cin >> n >> m;
    vector<vector<array<int, 2>>> g(n);
    vector<array<int, 3>> edges(m);
    for (auto& [u, v, w] : edges) {
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }

    auto dijkstra =
        [&](int start) -> array<vector<int>, 2> {
        vector<int> dist(n, INF), prv(n, -1);
        dist[start] = 0;
        set<array<int, 2>> pq;
        pq.insert({0, start});
        while (!pq.empty()) {
            auto [d, u] = *pq.begin();
            pq.erase(pq.begin());
            if (d != dist[u]) continue;
            for (auto [v, w] : g[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    prv[v] = u;
                    pq.insert({d + w, v});
                }
            }
        }
        return {dist, prv};
    };

    auto shortest_path = [&](const vector<int>& prv) {
        vector<int> path;
        int u = n - 1;
        while (u != -1) {
            path.push_back(u);
            u = prv[u];
        }
        set<array<int, 2>> result;
        for (size_t i = 1; i < path.size(); i++) {
            result.insert({path[i - 1], path[i]});
            result.insert({path[i], path[i - 1]});
        }
        return result;
    };

    auto [d_start, prv] = dijkstra(0);
    auto [d_end, _] = dijkstra(n - 1);
    auto bad_nodes = shortest_path(prv);

    int result = INF;
    for (auto [u, v, w] : edges) {
        if (bad_nodes.count(u) || bad_nodes.count(v))
            continue;
        int d = d_start[n - 1];
        int nd = min(d_start[u] + d_end[v],
                     d_start[v] + d_end[u]) +
                 w;
        if (nd - (w - 1) < d) {
            result = min(result, nd - d + 1);
        }
    }

    cout << (result < INF ? result : -1) << "\n";
}
