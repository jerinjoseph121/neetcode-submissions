class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.size();

        vector<int> lastOccurence(26, -1);

        for (int i = 0; i < n; i++) {
            lastOccurence[s[i] - 'a'] = i;
        }

        vector<int> res;

        int start = 0;
        int end = 0;

        for(int i = 0; i < n; i++) {
            if (i > end) {
                res.push_back(end - start + 1);
                start = i;
                end = i;
            }

            end = max(end, lastOccurence[s[i] - 'a']);
        }

        res.push_back(end - start + 1);

        return res;
    }
};
