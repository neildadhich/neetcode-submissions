//10:48
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
       std::vector<int> indeg(numCourses, 0);
       std::vector<std::vector<int>> adjlist (numCourses);
       for (const auto& i : prerequisites) {
            int a = i[0], b = i[1];
            indeg[a]++;
            adjlist[b].push_back(a);
       } 
       std::queue<int> q;
       for (int i = 0; i < numCourses; i++) {
            if (indeg[i] == 0) q.push(i);
       }

       std::vector<int> output;

       while (!q.empty()) {
            int next = q.front();
            q.pop();
            numCourses--;
            output.push_back(next);
            for (const auto& i : adjlist[next]) {
                indeg[i]--;
                if (indeg[i] == 0) q.push(i);
            }

       }

       if (numCourses != 0) return std::vector<int>{};
       
       return output;

    }
};