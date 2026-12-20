class Solution {
public:
    void bfs(int i,vector<vector<int>>& adj,vector<bool>&vis){
        int n = adj.size();
        vis[i]=true;
        queue<int>pq;
        pq.push(i);
        while(pq.size()>0){
            int front = pq.front();
            pq.pop();
            for(int j=0;j<n;j++){
                if(adj[front][j]==1 && vis[j]==false){
                    pq.push(j);
                    vis[j] = true;
                }
            }
        }
      
    }

    void dfs(int i,vector<vector<int>>& adj,vector<bool>&vis){
        int n = adj.size();
        vis[i]=true;
        for(int j = 0;j<n;j++){
            if(adj[i][j]==1 && vis[j]==false){
                dfs(j,adj,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& adj) {
        int n = adj.size();
        int count = 0;
        vector<bool>vis(n,false);
          for(int i=0;i<n;i++){
            if(vis[i]==false){
                // bfs(i,adj,vis);
                dfs(i,adj,vis);
                count++;
            }
        }
        return count;
    }
};