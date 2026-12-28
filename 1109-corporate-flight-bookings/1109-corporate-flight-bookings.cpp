class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> diff(n+2);

        for(auto &v:bookings){
            diff[v[0]]+=v[2];
            diff[v[1]+1]-=v[2];
        }

        for(int i=2;i<=n;i++) diff[i]+=diff[i-1];

        vector<int> ans;
        for(int i=1;i<=n;i++) ans.push_back(diff[i]);

        return ans;
    }
};