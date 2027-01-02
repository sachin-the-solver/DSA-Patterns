class Solution {
public:
    int secondHighest(string s) {
        vector<int> v(10);
        for(char ch:s){
            if(isalpha(ch)) continue;
            v[ch-'0']++;
        }

        bool first=false;

        for(int i=9;i>=0;i--){
            if(v[i] && first) return i;
            else if(v[i]) first=true;
        }

        return -1;
    }
};