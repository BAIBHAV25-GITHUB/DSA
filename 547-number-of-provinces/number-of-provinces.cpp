class Solution {
public:
    void dfs(int node, vector<vector<int>>& isConnected, vector<int>& vis){
        vis[node] = 1;
        int n = isConnected.size();
        for(int i=0; i<n; i++){
            if(isConnected[node][i] && !vis[i]){
                dfs(i,isConnected,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();
        vector<int>vis(V, 0);
        int ans = 0;
        for(int i=0; i<V; i++){
            if(!vis[i]){
                ans++;
                dfs(i,isConnected,vis);
            }
        }
        return ans;
    }
};