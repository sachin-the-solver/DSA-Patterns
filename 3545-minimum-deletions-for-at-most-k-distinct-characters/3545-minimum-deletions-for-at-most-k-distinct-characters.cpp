class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> m;
        for(int i=0;i<s.size();i++) m[s[i]]++;
        
        int distinct=m.size();
        if(distinct==k)  return 0;
        vector<int> v;
        for(auto i=m.begin();i!=m.end();++i){
            v.push_back(i->second);
        }
        sort(v.begin(),v.end());
        int ans=0;
        for(int j=0;j<distinct-k;j++){
            ans+=v[j];
        }
        return ans;
    }
};