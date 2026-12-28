class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> diff(n);

        for(auto &v:bookings){
            diff[v[0]-1]+=v[2];
            if(v[1]<n) diff[v[1]]-=v[2];
        }

        for(int i=1;i<n;i++) diff[i]+=diff[i-1];

        return diff;
    }
};