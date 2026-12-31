class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> inorder(n+2),outorder(n+2);

        for(auto v:edges){
            inorder[v[1]]++;
            outorder[v[0]]++;
        }

        for(int i=1;i<=n+1;i++){
            if(inorder[i]>1 || outorder[i]>1) return i;
        }

        return -1;
    }
};