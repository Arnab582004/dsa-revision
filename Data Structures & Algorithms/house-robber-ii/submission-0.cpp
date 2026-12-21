class Solution {
    int check(int start,int end,vector<int>&dp,vector<int>&nums){
        if(start==end)return nums[end];
        if(end<start) return 0;
        if(dp[end]!=-1)return dp[end];
        int pick = nums[end]+check(start,end-2,dp,nums);
        int notpick = 0 + check(start,end-1,dp,nums);
        dp[end]=max(pick,notpick);
        return dp[end];
    }
    int roblinear(int start ,int end,vector<int>&nums){
        int n = nums.size();
        vector<int>dp(n,-1);
        return check(start,end,dp,nums);
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        int leftLinear = roblinear(0,n-2,nums);
        int rightLinear = roblinear(1,n-1,nums);
        return max(leftLinear,rightLinear);
    }
};