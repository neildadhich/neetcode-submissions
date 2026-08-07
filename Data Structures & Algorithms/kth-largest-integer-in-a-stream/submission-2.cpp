class KthLargest {
public:
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;
    int size;
    KthLargest(int k, vector<int>& nums) {
        size = k;
        for (auto& i : nums) {
            pq.push(i);
            if (pq.size() > k) pq.pop();
        }
    }
    
    int add(int val) {
        pq.push(val);
        if (pq.size() > size) pq.pop();
        auto ret = pq.top();
        return ret;
    }
};
