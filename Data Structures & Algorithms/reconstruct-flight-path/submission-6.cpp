class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, vector<string>> graph;

        sort(tickets.rbegin(), tickets.rend());

        for (auto &ticket : tickets) {
            string u = ticket[0];
            string v = ticket[1];

            graph[u].push_back(v);
        }

        stack<string> st;
        vector<string> res;

        st.push("JFK");

        while (!st.empty()) {
            string node = st.top();

            if (graph[node].empty()) {
                res.push_back(node);
                st.pop();
            } else {
                string dest = graph[node].back();
                graph[node].pop_back();
                st.push(dest);
            }
        }

        reverse(res.begin(), res.end());

        return res;
    }
};
