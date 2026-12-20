class Solution {
public:
    void bfs(int i, vector<vector<int>>& edges, vector<bool>&vis,int end){
        int n = edges.size();
        vis[i]=true;
        queue<int>q;
        q.push(i);
        while(q.size()>0){
            int front = q.front();
            q.pop();
            for(auto key: edges[front]){
                if(vis[key]==false){
                    q.push(key);
                    vis[key]=true;
                    if(key==end) return;
                }
            }
        }
        
    }

    void dfs(int i, vector<vector<int>>& edges, vector<bool>&vis,int end){
         vis[i]=true;
          for(auto key: edges[i]){
                if(vis[key]==false){
                    dfs(key,edges,vis,end);
                }
            }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n,false);
        vis[source]=true;
        // bfs(source,adj,vis,destination);
        dfs(source,adj,vis,destination);
        return vis[destination];
    }
};