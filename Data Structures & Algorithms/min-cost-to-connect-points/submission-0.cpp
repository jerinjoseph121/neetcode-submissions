class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        unordered_map<int, vector<vector<int>>> graph;

        int n = points.size();

        if (n == 1)
            return 0;

        for (int i = 0; i < n; i++) {
            int xi = points[i][0];
            int yi = points[i][1];

            for (int j = 0; j < n; j++) {
                if (i == j)
                    continue;

                int xj = points[j][0];
                int yj = points[j][1];

                int dist = abs(xi - xj) + abs(yi - yj);

                graph[i].push_back({j, dist});
            }
        }

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> minPQ;

        vector<int> visited(n, 0);
        int visitedCount = 0;

        for (auto &edge : graph[0]) {
            int v = edge[0];
            int dist = edge[1];
            minPQ.push({dist, 0, v});
        }

        visited[0] = 1;
        visitedCount++;

        int res = 0;

        while (!minPQ.empty()) {
            vector<int> currEdge = minPQ.top();
            minPQ.pop();
            int nextNode = currEdge[2];

            if (visited[nextNode])
                continue;

            res += currEdge[0];

            for (auto &edge : graph[nextNode]) {
                int v = edge[0];
                int dist = edge[1];
                minPQ.push({dist, nextNode, v});
            }

            visited[nextNode] = 1;
            visitedCount++;

            if (visitedCount >= n)
                break;
        }

        return res;
    }
};


