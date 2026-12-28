class Solution {
    public boolean carPooling(int[][] trips, int capacity) {
        int[] arr=new int[1001];

        for(int i=0;i<trips.length;i++){
            int left=trips[i][1];
            int right=trips[i][2];
            int passengers=trips[i][0];

            arr[left]+=passengers;
            arr[right]-=passengers;
        }

        for(int i=1;i<1001;i++) arr[i]+=arr[i-1];


        for(int i=0;i<=1000;i++) {
            if(arr[i]>capacity) return false;
        }

        return true;


    }
}