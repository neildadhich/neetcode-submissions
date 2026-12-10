class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        std::vector<int> v(n); 
        std::iota(v.begin(), v.end(), 0);
        // int count = n - 1; 
        if (edges.size() < n - 1) return false;
        for (const auto& edge : edges) {
            int a = find(v, edge[0]), b = find(v,edge[1]);
            if (a == b) return false;
            v[b] = a;
            // count --;
        }
        // for (int i : v) {
        //     std::cout << i << ' ';
        // }
        // if (count != 0) return false;
        return true;
    }

    int find(std::vector<int>& v, int index) {
        int parent = v[index];
        while (parent != v[parent]) {
            parent = v[parent];
        }
        return parent;
        
    }
};
