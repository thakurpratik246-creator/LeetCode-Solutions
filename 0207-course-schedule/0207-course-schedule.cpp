class Solution {
public:
    bool dfs(int node, vector<vector<int>>& adj, vector<bool>& vis, vector<bool>& pathVis) {
        vis[node] = true;
        pathVis[node] = true;

        for(int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];
            if(!vis[next]) {
                if(dfs(next, adj, vis, pathVis))
                    return true;
            }
            else if(pathVis[next]) {
                return true;
            }
        }
        pathVis[node] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto it : prerequisites) {
            int a = it[0];
            int b = it[1];

            adj[b].push_back(a);
        }

        vector<bool> vis(numCourses, false);
        vector<bool> pathVis(numCourses, false);

        for(int i = 0; i < numCourses; i++) {

            if(!vis[i]) {
                if(dfs(i, adj, vis, pathVis))
                    return false;
            }
        }

        return true;
    }
};
