class Solution {
public:
    void bfs(int i,vector<bool>&vis,vector<vector<int>>& rooms){
        vis[i]= true;
        queue<int>q;
        q.push(i);
        while(q.size()>0){
            int front = q.front();
            q.pop();
           for(int node : rooms[front]){
               if(!vis[node]){
                    q.push(node);
                    vis[node] = true;
                }
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool>vis(n,false);
        bfs(0,vis,rooms);
        for(auto ele : vis){
            if(ele==false) return false;
        }
        return true;
    }
};