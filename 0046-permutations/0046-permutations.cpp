class Solution {
public:
    void helper(vector<int>& nums, vector<int>&stored,
    vector<vector<int>>&ans,vector<bool>&vis){
        int n = nums.size();
        if(nums.size()==stored.size()){
              ans.push_back(stored);
              return;
        }
        for(int i=0;i<n;i++){
            if(vis[i]==false){//call Lagega
                stored.push_back(nums[i]);
                vis[i]=true;
                helper(nums,stored,ans,vis);
                vis[i]=false;
                stored.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>stored;
        vector<bool>vis(nums.size(),false);
        helper(nums,stored,ans,vis);
        return ans;
    }
};