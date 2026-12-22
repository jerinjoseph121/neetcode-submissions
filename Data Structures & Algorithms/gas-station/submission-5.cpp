class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();

        vector<int> diff(n);

        int gasSum = 0;
        int costSum = 0;

        for (int i = 0; i < n; i++) {
            diff[i] = gas[i] - cost[i];
            gasSum += gas[i];
            costSum += cost[i];
        }

        if (gasSum < costSum)
            return -1;

        int res = 0;
        int currDiff = 0;

        for (int i = 0; i < n; i++) {
            currDiff += diff[i];

            if (currDiff < 0) {
                res = i + 1;
                currDiff = 0;
            }
        }

        return res;
    }
};
