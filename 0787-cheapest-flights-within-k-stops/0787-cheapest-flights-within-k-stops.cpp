class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        const int INF = 1e9;
        vector<int> dist(n, INF);
        dist[src] = 0;

        // k stops = k+1 edges max
        for (int i = 0; i <= k; ++i) {
            // Copy: relax only from previous-round distances
            vector<int> next = dist;
            for (const auto& f : flights) {
                int u = f[0], v = f[1], w = f[2];
                if (dist[u] != INF && dist[u] + w < next[v]) {
                    next[v] = dist[u] + w;
                }
            }
            dist = next;
        }

        return dist[dst] == INF ? -1 : dist[dst];
    }
};