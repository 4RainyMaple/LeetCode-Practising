class Solution {
public:
    vector<bool> vis;
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size();
        vis.resize(n, false);
        dfs(arr, start);
        for (int i = 0; i < n; i++)
            if (arr[i] == 0 && vis[i])
                return true;

        return false;
    }
    void dfs(vector<int> & arr, int i){
        if (i < 0 || i >= arr.size() || vis[i])
            return;

        vis[i] = true;
        dfs(arr, i + arr[i]);
        dfs(arr, i - arr[i]);
    }
};
