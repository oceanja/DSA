class Solution {
public:

bool checkTopoSort(vector<vector<int>> &adj,int numCourses,vector<int> indegree){

    queue<int> q;
    int cnt=0;

    for(int i=0;i<numCourses;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }

    while(!q.empty()){
        int node=q.front();
        q.pop();

         cnt++;
        

        for(int neigh:adj[node]){
            indegree[neigh]--;
            if(indegree[neigh]==0){
         
                q.push(neigh);
            }
        }
    }

    if(cnt==numCourses){
        return true;
    }

    return false;

}
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);

        for(auto &pre:prerequisites){
            int u=pre[0]; // u,v v->u u can take u course only if u take v course
            int v=pre[1];
            adj[v].push_back(u);
        }

        for(int v=0;v<numCourses;v++){
            for(int &u:adj[v]){
                indegree[u]++;
            }
        }

        return checkTopoSort(adj,numCourses,indegree);


        
    }
};