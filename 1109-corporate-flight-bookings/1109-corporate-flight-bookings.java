class Solution {
    public int[] corpFlightBookings(int[][] bookings, int n) {
        int[] prefix=new int[n+1];

        for(int i=0;i<bookings.length;i++){
            int l=bookings[i][0];
            int r=bookings[i][1];
            int v=bookings[i][2];

            prefix[l-1]+=v;
            prefix[r]-=v;
        }

        for(int i=1;i<n;i++) prefix[i]+=prefix[i-1];

        int[] ans=new int[n];
        for(int i=0;i<n;i++) ans[i]=prefix[i];

        return ans;

    }
}