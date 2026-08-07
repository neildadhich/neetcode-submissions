class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto lam = [](vector<int> &left, vector<int> &right)
        {
            auto left_distance = std::sqrt(std::pow(left[0],2) + std::pow(left[1],2));
            auto right_distance = std::sqrt(std::pow(right[0],2) + std::pow(right[1],2));
            return left_distance < right_distance;
        };
        auto pq = std::priority_queue<vector<int>, vector<vector<int>>, decltype(lam)>{};
        for (auto i : points) {
            pq.push(i);
            if( pq.size() > k) pq.pop();
        }

        auto output = std::vector<std::vector<int>>{};
        while(pq.size() > 0) {
            output.push_back(pq.top());
            pq.pop();
        }
        return output;
    }
};
