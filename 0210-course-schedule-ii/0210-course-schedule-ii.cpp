class Solution {
public:

vector<int> giveTopoSort(vector<vector<int>> &adj,int numCourses, vector<int> &indegree){

    queue<int> q;
    vector<int> result;

    for(int i=0;i<numCourses;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }

    while(!q.empty()){

        int node=q.front();
        q.pop();

        result.push_back(node);

        for(int &v:adj[node]){
            indegree[v]--;
            if(indegree[v]==0){
                q.push(v);
            }
        }

    }

    if(result.size()!=numCourses){
        return {};
    }

    return result;
}


    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);

        for(auto &pre:prerequisites){
            int u=pre[0];
            int v=pre[1];

            adj[v].push_back(u);
        }

         for(int v=0;v<numCourses;v++){
            for(int &u:adj[v]){
                indegree[u]++;
            }
        }
       

        return giveTopoSort(adj,numCourses,indegree);
        
    }
};