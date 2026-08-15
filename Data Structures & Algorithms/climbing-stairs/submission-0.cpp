class Solution {
public:
    int climbStairs(int n) {
        //climb at n step is n - 1 and n - 2 n[0] = 0 n[1] = 1; so n[2] = n[1] + n[0]
        //n[3] = n[2] + n[1] so 1 1 1  1 2 2 1
        vector<int> steps = {};
        steps.push_back(1);
        steps.push_back(1);
        for (int i = 2; i <= n; i ++) {
            steps.push_back(steps[i - 1] + steps[i - 2]);
        }
        return steps[n];
    }
};
