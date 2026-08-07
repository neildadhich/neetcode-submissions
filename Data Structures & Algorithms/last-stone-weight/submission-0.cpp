class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        auto pq = std::priority_queue<int>(stones.begin(), stones.end());
        while (pq.size() > 1) {
            auto first = pq.top();
            pq.pop();
            auto second = pq.top();
            pq.pop();
            if (first == second) continue;
            pq.push(std::abs(first - second));
        }
        if (pq.size() == 0) return 0;
        return pq.top();
    }
};
