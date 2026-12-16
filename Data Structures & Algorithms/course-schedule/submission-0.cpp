class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        std::vector<int> indeg(numCourses, 0);
        std::vector<vector<int>> adjlist (numCourses); 
        for (auto cur : prerequisites) {
            int a = cur[0], b = cur[1];
            indeg[a]++;
            adjlist[b].push_back(a);
        }
        std::queue<int> q;
        for (int i = 0; i < numCourses; i++) {
            if (indeg[i] == 0) q.push(i);
        }
        int count = numCourses;

        while (!q.empty()) {
            numCourses--;
            int cur = q.front();
            q.pop();
            for (auto i : adjlist[cur]) {
                indeg[i]--;
                if (indeg[i] == 0) q.push(i);
            }
        }

        return numCourses > 0 ? false : true;
    }
};