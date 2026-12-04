class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        //Tabulation (Method-2)
        int m = text1.length();
        int n = text2.length();
        vector<vector<int>> dp(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int x = (i>=1 && j>=1)? dp[i-1][j-1]:0;
                int y = (j>=1)?dp[i][j-1]:0;
                int z = (i>=1)?dp[i-1][j]:0;
                if(text1[i]==text2[j]) {
                    dp[i][j] = 1+x;
                }
                else{
                    dp[i][j] = max(y,z);
                }
            }
        }
        return dp[m-1][n-1];
    }
};