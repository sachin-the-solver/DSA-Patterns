class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> mp;
        int ans=0;
        for(int x:answers){
            if(x==0) {
                ans++;
                continue;
            }
            mp[x]++;
        }
        for(auto [key,value]:mp){
            int x=key+1;
            int y=(value+x-1)/x;
            ans+=x*y;
        }
        return ans;
    }
};