class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<int> path = {0};
        dfs(graph, path);
        return ans;
    }
    void dfs(vector<vector<int>>& graph, vector<int>& path){
        int n = path.back();
        if (n == graph.size() - 1){
            ans.push_back(path);
            return;
        }
        for (const auto & v: graph[path.back()]){
            path.push_back(v);
            dfs(graph, path);
            path.pop_back();
        }
    }
};
