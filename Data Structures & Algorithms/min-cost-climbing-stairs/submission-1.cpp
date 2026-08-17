class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        auto ith_cost = std::vector<int>(cost.size() + 1);
        ith_cost[0] = 0;
        ith_cost[1] = 0;
        for (int i = 2; i < cost.size() + 1; i++) {
            ith_cost[i] = std::min(ith_cost[i - 1] + cost[i - 1], ith_cost[i - 2] + cost[i - 2]); 
        }
        for (auto i : ith_cost) {
            std::cout << i << '\n';
        }
        return ith_cost[cost.size()];
        
        
    }

    /*
    I need to first base recurrence unit 

    base 
    recurrence = ith_cost[n] = min(ith_cost[n - 1], ith_cost[n - 2])
    find n = cost.size() + 1;
    base = ith_cost[0] = 0, ith_cost[1] = cost[1]

    ith_step_cost[i] = floor[i - 1] + ith_step_cost[i - 1]. 


    */
};
