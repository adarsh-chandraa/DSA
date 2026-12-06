class Solution {
public:
    bool solve(int node,int dest,vector<int>adj[],vector<int>&vis){
        cout<<node<<"->";
        if(node == dest) return true;
        vis[node]=1;
        
        for(auto &it:adj[node]){
            if(!vis[it])if(solve(it,dest,adj,vis)) return true;
        }
        // vis[node]=0;
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
       
        vector<int>adj[n];
        for(auto &it:edges){
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>vis(n,0);
        return solve(source,destination,adj,vis);
    }
};