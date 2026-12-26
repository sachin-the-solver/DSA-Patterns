class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        boolean[] sachin=new boolean[101];

        for(int i=0;i<bulbs.size();i++){
            int x=bulbs.get(i);
            sachin[x]=!sachin[x];
        }

        List<Integer> ans=new ArrayList<>();

        for(int i=1;i<=100;i++){
            if(sachin[i]){
                ans.add(i);
            }
        }


        return ans;
    }
}