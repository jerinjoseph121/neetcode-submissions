class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();

        int gasSum = 0;
        int costSum = 0;

        int res = 0;
        int currDiff = 0;

        for (int i = 0; i < n; i++) {
            gasSum += gas[i];
            costSum += cost[i];

            currDiff += (gas[i] - cost[i]);
            
            if (currDiff < 0) {
                res = i + 1;
                currDiff = 0;
            }
        }

        if (gasSum < costSum)
            return -1;

        return res;
    }
};
