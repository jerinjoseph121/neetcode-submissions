class Solution {
public:
    bool checkValidString(string s) {
        int n = s.size();

        int leadMax = 0;
        int leadMin = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                leadMax++;
                leadMin++;
            } else if (s[i] == ')') {
                leadMax--;
                leadMin--;
            } else {
                leadMax++;
                leadMin--;
            }

            if (leadMin < 0)
                leadMin = 0;

            if (leadMax < 0)
                return false;
        }

        return (leadMin <= 0 && 0 <= leadMax);
    }
};
