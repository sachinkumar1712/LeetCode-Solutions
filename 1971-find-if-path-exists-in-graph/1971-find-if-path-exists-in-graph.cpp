class Solution {
public:
    void bfs(int source,vector<int>&vis,vector<vector<int>>& adj){
        queue<int>q;
        q.push(source);
        vis[source] = true;
        while(q.size()>0){
            int front = q.front();
            q.pop();
            for(auto node: adj[front]){
                if(!vis[node]){
                    q.push(node);
                    vis[node] = true;
                }
            }
        } 
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if(source==destination) return true;
        vector<vector<int>>adj(n);
        for(auto ele : edges){
            int u = ele[0];
            int v = ele[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int>vis(n,false);
        bfs(source,vis,adj);
        return vis[destination];
    }
};