class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        std::vector<int> v(n) ;
        std::iota(v.begin(), v.end(), 0);
        std::unordered_set<int> unique; 
        for (auto edge : edges) {
            int size_a = 0, size_b = 0;
            int a = find(v, edge[0], size_a), b = find(v, edge[1], size_b);
            //we find both their parents 
            
            if (size_a < size_b) std::swap(a, b);
            v[b] = a;
        }
        
        for (int i = 0; i < n; i++) {
            int size = 0;
            int parent = find(v, i, size);
            std::cout << ' ' <<  parent;
            if (!unique.contains(parent)) unique.insert(parent);
        }
        
        return static_cast<int>(unique.size());
    }

    int find(const std::vector<int>& parents, const int index, int& size) const {
        size = 1;
        int parent = parents[index];
        while (parent != parents[parent]) {
            size++;
            parent = parents[parent];
        }
        return parent;
    }

    
};