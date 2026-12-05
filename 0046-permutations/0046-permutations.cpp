class Solution {
public:
    void helper(vector<int>& nums,int idx,
    vector<vector<int>>&ans){
        int n = nums.size();
        if(idx==n-1){
            vector<int>stored;
            for(int i=0;i<n;i++){
                stored.push_back(nums[i]);
            }
            ans.push_back(stored);
            return;
        }
        for(int i=idx;i<n;i++){
            swap(i,idx,nums);
            helper(nums,idx+1,ans);
            swap(i,idx,nums);
        }
    }
    void swap(int i,int idx,vector<int>&nums){
        int temp = nums[i];
        nums[i] = nums[idx];
        nums[idx] = temp; 
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        helper(nums,0,ans);
        return ans;
    }
};