// class Solution {
// public:
// //Maoization
//     int minCost(int i,vector<int>& cost, vector<int>&dp){// i->0, to n-1
//         if(i>= cost.size()) return 0;
//         if(dp[i]!= -1) return dp[i];
//         return dp[i] = cost[i]+min(minCost(i+1,cost,dp),minCost(i+2,cost,dp));
//     }
//     int minCostClimbingStairs(vector<int>& cost) {
//         int n = cost.size();
//         vector<int>dp(n,-1);
//         return min(minCost(0,cost,dp),minCost(1,cost,dp));
//     }
// };



//Tabulation
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n,-1);
        dp[0] = cost[0];
        dp[1] = cost[1];
       for(int i=2;i<n;i++){
        dp[i]=cost[i]+min(dp[i-1],dp[i-2]);
       }
       return min(dp[n-1],dp[n-2]);
    }
};