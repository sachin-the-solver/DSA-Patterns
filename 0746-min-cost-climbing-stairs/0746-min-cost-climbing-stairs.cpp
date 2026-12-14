class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        int a=cost[0];
        int b=cost[1];

        for(int i=2;i<n;i++){
            int x=cost[i]+ min(a,b);
            a=b;
            b=x;
        }

        return min(a,b);
    }
};