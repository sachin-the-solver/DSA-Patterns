class Solution {
public:
    int rec(vector<int> &cost,int idx,vector<int> &dp){
        if(idx<2) return cost[idx];
        if(dp[idx]!=-1) return dp[idx];
        int x=(idx<cost.size())? cost[idx]:0;
        return dp[idx]=x+min(rec(cost,idx-1,dp),rec(cost,idx-2,dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n+1,-1);
        return rec(cost,n,dp);
    }
};