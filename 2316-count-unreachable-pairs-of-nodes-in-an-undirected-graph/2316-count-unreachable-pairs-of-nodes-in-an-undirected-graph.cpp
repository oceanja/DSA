class Solution {
public:

 void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited, long long &cnt){

    visited[node]=true;
    cnt++;

    for(int &v:adj[node]){

        if(!visited[v]){
            dfs(v,adj,visited,cnt);
        }

    }

    return ;



}
    long long countPairs(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        for(auto &edge: edges){
            int u=edge[0];
            int v=edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n,false);

        long long remainingNodes=n;
        long long result=0;

        for(int i=0;i<n;i++){
            if(!visited[i]){
                long long count=0;
                dfs(i,adj,visited,count);
                result+=(count)*(remainingNodes-count);
                remainingNodes-=count;
                
            }
        }

        return result;
        
    }
};