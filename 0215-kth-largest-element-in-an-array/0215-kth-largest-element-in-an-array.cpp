class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();
        int minValue=INT_MAX;
        int maxValue=INT_MIN;

        for(int x:nums){
            minValue=min(minValue,x);
            maxValue=max(maxValue,x);
        }

        vector<int> counter(maxValue-minValue+1,0);

        for(int i=0;i<n;i++) counter[nums[i]-minValue]++;

        for(int i=counter.size()-1;i>=0;i--){
            k-=counter[i];
            if(k<=0) return i+minValue;
        }

        return -1;
    }
};