class Solution {
public:
    void dfs(int node, unordered_map<int,vector<int>>&adj, vector<int>&path){
        while(!adj[node].empty()){
            int next = adj[node].back();
            adj[node].pop_back();

            dfs(next, adj, path);
        }
        path.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indegree,outdegree;
        vector<int>path;

        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            indegree[v]++;
            outdegree[u]++;
        }
        int start = pairs[0][0];
        
        for(auto &p : pairs){
            int u = p[0];

            if(outdegree[u] - indegree[u] == 1){
                start = u;
                break;
            }
        }
        dfs(start, adj, path);
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for(int i = 0; i < path.size()-1; i++) {
            ans.push_back({path[i], path[i+1]});
        }
        return ans;
    }
};