class Solution {
public:
    void bfs(int i,vector<vector<int>>& rooms,vector<bool>&vis){
        vis[i]= true;
        queue<int>q;
        q.push(i);
        while(q.size()>0){
            int front = q.front();
            q.pop();
            for(int j=0;j<rooms[front].size();j++){
                int key = rooms[front][j];
                if(vis[key]==false){
                    q.push(key);
                    vis[key] = true;
                }
            }
        }
    }

    void dfs(int i,vector<vector<int>>& rooms,vector<bool>&vis){
        vis[i]= true;
        for(int ele: rooms[i]){
            if(!vis[ele]) dfs(ele,rooms,vis);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool>vis(n,false);
        vis[0]=true;
        // bfs(0,rooms,vis);
        dfs(0,rooms,vis);
        for(auto ele: vis){
            if(ele == false) return false;
        }
        return true;
        
    }
};