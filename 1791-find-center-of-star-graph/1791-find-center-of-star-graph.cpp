class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>degree;
        for(auto edge : edges){
            degree[edge[0]]++;
            degree[edge[1]]++;
        }

        for(const auto& node : degree){
            if(node.second == edges.size()){
                return node.first;
            }
        }
        return -1;
    }
};