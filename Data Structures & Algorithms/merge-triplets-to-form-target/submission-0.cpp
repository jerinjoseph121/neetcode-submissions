class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n = triplets.size();

        vector<int> tripletPossible = {0, 0, 0};

        for (int i = 0; i < n; i++) {
            int a = triplets[i][0];
            int b = triplets[i][1];
            int c = triplets[i][2];

            if (a == target[0] && b <= target[1] && c <= target[2]) {
                tripletPossible[0] = 1;
            }
            if (a <= target[0] && b == target[1] && c <= target[2]) {
                tripletPossible[1] = 1;
            }
            if (a <= target[0] && b <= target[1] && c == target[2]) {
                tripletPossible[2] = 1;
            }
        }

        return (tripletPossible[0] && tripletPossible[1] && tripletPossible[2]);
    }
};
