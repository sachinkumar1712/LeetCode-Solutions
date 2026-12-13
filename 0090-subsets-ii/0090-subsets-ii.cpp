class Solution {
public:
    void helper(int st,vector<int>& nums,vector<int>temp,vector<vector<int>>& ans){
        int n = nums.size();
        ans.push_back(temp);
        for(int i=st;i<n;i++){
            if(i>st && nums[i]==nums[i-1]) continue;
            temp.push_back(nums[i]);
            helper(i+1,nums,temp,ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int>temp;
        helper(0,nums,temp,ans);
        return ans;
    }
};