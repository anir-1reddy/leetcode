class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int m = edges[0].size();

        vector<vector<int>>adj(n+2);
        for (const auto& edge : edges) {
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
        
        int ans = 0;
        for (int i = 0; i < adj.size(); i++) {
        if (adj[i].size() > 1) {
        ans = i;
        break;
    }
}
       return ans;
    }
};