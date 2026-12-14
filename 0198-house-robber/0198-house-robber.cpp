class Solution {
public:
    int rec(vector<int> &nums,int idx,vector<int> &dp){
        if(nums.size()==1 || idx==0) return nums[0];
        if(idx==1) return max(nums[0],nums[1]);

        if(dp[idx]!=-1) return dp[idx];
        int x=(idx<nums.size())? nums[idx]:0;
        return dp[idx]=max(rec(nums,idx-1,dp),x+rec(nums,idx-2,dp));
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,-1);
        return rec(nums,n,dp);
    }
};