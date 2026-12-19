class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>adj[numCourses];
        vector<int>indegree(numCourses,0);
        queue<int>q;
        int count = 0;
        for(auto &edge : prerequisites){
            int u = edge[1];
            int v = edge[0];
            adj[u].push_back(v);
        }
        for(int u = 0;u<numCourses;u++){
            for(int &v : adj[u]){
                indegree[v]++;
            }
        }
        for(int i = 0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
                count++;
            }
        }
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(int &v : adj[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);
                    count++;
                }
            }
        }
        if(count==numCourses){
            return true;
        }
        return false;

        
    }
};