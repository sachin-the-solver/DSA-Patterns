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
        if(n==1) return nums[0];
        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);

        for(int i=2;i<=n;i++){
            int x=0;
            if(i!=n) x=nums[i];

            dp[i]=max(dp[i-1],dp[i-2]+x);
        }

        return dp[n];
    }
};