class Solution {
public:

bool BFS(vector<vector<int>>& graph, int node, vector<int>& color) {

    queue<int> q;
    color[node] = 0;
    q.push(node);

    while(!q.empty()) {

        int curr = q.front();
        q.pop();

        for(auto &v : graph[curr]) {

            if(color[v] == -1) {
                color[v] = 1 - color[curr];
                q.push(v);
            }
            else if(color[v] == color[curr]) {
                return false;
            }
        }
    }

    return true;
}
    bool isBipartite(vector<vector<int>>& graph) {

        int n=graph.size();
        vector<int> color(n,-1);

       for(int i=0;i<n;i++){
        if(color[i]==-1){
           if(!BFS(graph,i,color)){
            return false;
           }

        }
       }

       return true;


        
    }
};