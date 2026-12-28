class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {

        int[] arr=new int[n+1];

        for(int i=0;i<bookings.length;i++){
            int left=bookings[i][0];
            int right=bookings[i][1];
            int seats=bookings[i][2];

            arr[left-1]+=seats;
            arr[right]-=seats;
        }  

        for(int i=1;i<n;i++){
            arr[i]+=arr[i-1];
        } 

        int[] sachin=new int[n];
        for(int i=0;i<n;i++) sachin[i]=arr[i];

        return sachin;
    }
}