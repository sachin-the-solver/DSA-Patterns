class Solution {
public:
    bool check(vector<int> &bloomDay,int mid,int m,int k){
        int count=0;
        int bouqets=0;

        for(int x:bloomDay){
            if(x<=mid) count++;
            else count=0;

            if(count==k){
                bouqets++;
                count=0;
            }
        }

        return bouqets>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();

        if(1LL*m*k>n) return -1;
        int left=bloomDay[0];
        int right=bloomDay[0];

        for(int x:bloomDay){
            left=min(x,left);
            right=max(right,x);
        }

        left--;
        right++;

        while(right-left>1){
            int mid=left+(right-left)/2;

            if(check(bloomDay,mid,m,k)) right=mid;
            else left=mid;
        }

        return right;

    }
};