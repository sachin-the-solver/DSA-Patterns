class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> prefix(n+1);

        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v==0) continue;

            prefix[max(0,i-v)]++;
            prefix[min(n-1,i+v)+1]--;
        }

        for(int i=1;i<n;i++) prefix[i]+=prefix[i-1];

        int bulbs=0;

        for(int i=0;i<n;i++){
            if(prefix[i]==0){
                i+=2;
                bulbs++;
            }
        }


        return bulbs;
    }
};