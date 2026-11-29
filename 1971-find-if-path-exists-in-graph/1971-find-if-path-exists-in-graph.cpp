class Solution {
public:
    void bfs(int source,vector<int>&vis,vector<vector<int>>& adj,int end){
        queue<int>q;
        q.push(source);
        vis[source] = true;
        while(q.size()>0){
            int front = q.front();
            q.pop();
            for(auto ele: adj[front]){
                if(!vis[ele]){
                    q.push(ele);
                    vis[ele] = true;
                    if(ele == end ) return;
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
        bfs(source,vis,adj,destination);
        return vis[destination];
    }
};