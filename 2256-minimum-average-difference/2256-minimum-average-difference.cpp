class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        long long leftSum = 0;
        long long minDiff = INT_MAX;
        long long ans = 0;

        for(auto x:nums){
            totalSum +=x;
        }

        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            long long rightSum = totalSum - leftSum;

            long long avgLeft = leftSum/(i+1);
            long long avgRight = 0;
            if(i!=n-1){
                avgRight = rightSum/(n-i-1);
            }
       

            long long diff = abs(avgRight - avgLeft);

            if(diff<minDiff){
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};