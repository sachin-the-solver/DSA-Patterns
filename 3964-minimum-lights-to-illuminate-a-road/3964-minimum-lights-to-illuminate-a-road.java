class Solution {
    public int minLights(int[] lights) {
        int n=lights.length;

        int[] prefix=new int[n];

        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v==0) continue;

            int left=Math.max(i-v,0);
            int right=Math.min(i+v,n-1)+1;
            prefix[left]+=1;
            if(right<n) prefix[right]-=1;
        }

        for(int i=1;i<n;i++) prefix[i]+=prefix[i-1];

        int bulbs=0;
        for(int i=0;i<n;i++){
            if(prefix[i]==0){
                bulbs++;
                i+=2;
            }
        }

        return bulbs;
    }
}