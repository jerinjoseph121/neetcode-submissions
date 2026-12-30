class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<vector<int>>> graph;

        for (auto &time : times) {
            int u = time[0];
            int v = time[1];
            int t = time[2];

            graph[u].push_back({v, t});
        }

        vector<int> visited(n + 1, 0);
        vector<int> dist(n + 1, INT_MAX);

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;

        dist[k] = 0;
        pq.push({0, k});

        while(!pq.empty()) {
            int node = pq.top()[1];
            int currTime = pq.top()[0];
            pq.pop();

            if (visited[node])
                continue;

            visited[node] = 1;

            for (auto &edge : graph[node]) {
                int v = edge[0];
                int t = edge[1];

                if (visited[v])
                    continue;

                if (currTime + t < dist[v]) {
                    dist[v] = currTime + t;
                    pq.push({dist[v], v});
                }
            }
        }

        int res = 0;

        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX)
                return -1;

            res = max(res, dist[i]);
        }

        return res;
    }
};
