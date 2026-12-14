class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int a=nums[0];
        int b=max(nums[0],nums[1]);

        for(int i=2;i<=n;i++){
            int x=0;
            if(i!=n) x+=nums[i];
            int c=max(b,a+x);
            a=b;
            b=c;
        }

        return b;
    }
};