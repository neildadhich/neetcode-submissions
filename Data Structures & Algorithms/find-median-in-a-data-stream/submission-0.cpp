class MedianFinder {
public:
    MedianFinder() {
        //we haev two heaps. one is a max heap where the top would be the right most value
        // the other is the mean heap. everything higher than the max_heap go into the other heap
        // when imbalanced you to a swap
        
    }
    
    void addNum(int num) {
        if (max.size() == 0) {
            max.push(num);
            return;
        }

        auto max_top = max.top();
        (max_top > num) ? max.push(num) : min.push(num);
        
        if (std::abs((int)max.size() - (int)min.size()) > 1) {
            if (max.size() > min.size()) {
                auto top = max.top();
                min.push(top);
                max.pop();
            } else {
                auto top = min.top();
                max.push(top);
                min.pop();
            }
        }

    }
    
    double findMedian() {
        auto total = max.size() + min.size();
        if (total % 2 == 0) {
            return (static_cast<double>(max.top()) + static_cast<double>(min.top())) / 2;
        } else {
            auto median = max.size() > min.size() ? max.top() : min.top();
            return static_cast<double>(median);
        }

    }
private:
    std::priority_queue<int> max;
    std::priority_queue<int, std::vector<int>, std::greater<int>> min;
};
