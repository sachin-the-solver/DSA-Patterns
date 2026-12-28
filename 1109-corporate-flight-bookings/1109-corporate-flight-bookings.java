class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {
        int[] prefix=new int[n];

        for(int i=0;i<bookings.length;i++){
            int l=bookings[i][0];
            int r=bookings[i][1];
            int v=bookings[i][2];

            prefix[l-1]+=v;
            if(r<n) prefix[r]-=v;
        }

        for(int i=1;i<n;i++) prefix[i]+=prefix[i-1];

        return prefix;

    }
}