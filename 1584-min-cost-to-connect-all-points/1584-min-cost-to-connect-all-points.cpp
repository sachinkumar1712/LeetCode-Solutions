class Solution {
public:
    typedef pair<int,int> pi;
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<bool> vis(n, false);
        priority_queue<pi, vector<pi>, greater<pi>> pq;
        pq.push({0, 0});
        int sum = 0;
        int count = 0;
        while (!pq.empty()) {
            pi top = pq.top();
            pq.pop();
            int wt = top.first;
            int node = top.second;
            if (vis[node]) continue;
            vis[node] = true;
            sum += wt;
            count++;
            if (count == n) break;
            for (int i = 0; i < n; i++) {
                if (!vis[i]) {
                    int dist = abs(points[node][0] - points[i][0])
                             + abs(points[node][1] - points[i][1]);
                    pq.push({dist, i});
                }
            }
        }
        return sum;
    }
};