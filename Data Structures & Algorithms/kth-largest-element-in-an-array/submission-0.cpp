class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        auto pq = std::priority_queue<int, std::vector<int>, std::greater<int>>(nums.begin(), nums.end());
        while (pq.size() != k) pq.pop();
        return pq.top();
    }
};
