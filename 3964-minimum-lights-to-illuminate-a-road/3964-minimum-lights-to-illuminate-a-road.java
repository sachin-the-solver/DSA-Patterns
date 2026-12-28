class Solution {
    public int minLights(int[] lights) {
        int n=lights.length;
        int[] arr=new int[n+1];


        for(int i=0;i<n;i++){
            if(lights[i]==0) continue;

            int v=lights[i];
            int left=Math.max(i-v,0);
            int right=Math.min(i+v,n-1);


            arr[left]+=1;
            arr[right+1]-=1;
            
        }

        for(int i=1;i<n;i++){
            arr[i]+=arr[i-1];
        }

        int bulbs=0;

        for(int i=0;i<n;i++){
            if(arr[i]==0){
                bulbs++;
                i+=2;
            }
        }

        return bulbs;
    }
}