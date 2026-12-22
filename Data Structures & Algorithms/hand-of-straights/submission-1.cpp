class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();

        if (n % groupSize)
            return false;

        priority_queue<int, vector<int>, greater<int>> minPq;

        unordered_map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            if (!mpp.count(hand[i])) {
                minPq.push(hand[i]);
            }

            mpp[hand[i]]++;
        }

        while(!minPq.empty()) {
            int currMin = minPq.top();

            for (int ptr = currMin; ptr < currMin + groupSize; ptr++) {
                if (!mpp[ptr])
                    return false;
                
                mpp[ptr]--;
                if (!mpp[ptr]) {
                    if (ptr == minPq.top())
                        minPq.pop();
                    else
                        return false;
                }
            }
        }

        return true;
    }
};
