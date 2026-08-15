class Solution {
public:
    int climbStairs(int n) {
        //climb at n step is n - 1 and n - 2 n[0] = 0 n[1] = 1; so n[2] = n[1] + n[0]
        //n[3] = n[2] + n[1] so 1 1 1  1 2 2 1
        vector<int> steps = {};
        int v1 = 1;
        int v2 = 1;
        if (n == 1) return v2;
        for (int i = 2; i <= n; i ++) {
            std::cout << v1 << " " << v2 <<'\n';
            if (v1 <= v2) {
                v1 = v1 + v2;
            } else {
                v2 = v1 + v2;
            }
        }
        return v1 > v2 ? v1 : v2;
    }
};
