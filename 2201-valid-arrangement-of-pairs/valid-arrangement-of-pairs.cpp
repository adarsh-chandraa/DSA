
class Solution {
public:
    vector<int> ans;
    void dfs(int node, unordered_map<int, vector<int>>& adj) {
        while (!adj[node].empty()) {
            int val = adj[node].back();
            adj[node].pop_back();
            dfs(val, adj);
        }
        ans.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj; // ye use kiya kyu ki isme size ka issue rha tha
        unordered_map<int, int> indeg;
        for (auto& it : pairs) {
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            indeg[u]++;
            indeg[v]--;
        }
        int src = pairs[0][0];
        for (auto& it : indeg) {
            if (it.second == 1) { // hota hi hai yaad rkhna
                src = it.first;
                break;
            }
        }
        dfs(src, adj);
        reverse(ans.begin(), ans.end());
        vector<vector<int>> res;
        for (int i = 1; i < ans.size(); i++) {
            res.push_back({ans[i - 1], ans[i]});
        }
        return res;
    }
};
