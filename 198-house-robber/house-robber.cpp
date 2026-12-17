class Solution {
public:
    
    int solve(int idx,vector<int>& nums,vector<int>& dp){
        //BASE CASE
        if(idx >= nums.size()){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }
        int sumInc = nums[idx] + solve(idx+2,nums,dp);
        int sumExc = solve(idx+1,nums,dp);

        return dp[idx] = max(sumInc,sumExc);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        int idx =0;
        vector<int>dp(n,-1);
        return solve(idx,nums,dp);
    }
};