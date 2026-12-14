class Solution {
public:
    int rec(vector<int> &nums,int start,vector<int> &dp,int idx){
        if(idx<start) return 0;
        if(dp[idx]!=-1) return dp[idx];

        return dp[idx]=max(rec(nums,start,dp,idx-1),nums[idx]+rec(nums,start,dp,idx-2));
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int> dp1(n,-1);
        int a=rec(nums,0,dp1,n-2);

        vector<int> dp2(n,-1);
        int b=rec(nums,1,dp2,n-1);

        return max(a,b);
    }
};