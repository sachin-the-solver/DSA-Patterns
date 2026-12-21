class Solution {
    public List<List<Integer>> threeSum(int[] nums) {
        List<List<Integer>> anshika=new ArrayList<>();

        Arrays.sort(nums);

        int n=nums.length;

        for(int k=0;k<n-2;k++){

            if(k>0 && nums[k]==nums[k-1]) continue;
            int i=k+1;
            int j=n-1;

            while(i<j){
                int sum=nums[k]+nums[i]+nums[j];

                if(sum==0){
                    List<Integer> sachin=new ArrayList<>();
                    sachin.add(nums[k]);
                    sachin.add(nums[i]);
                    sachin.add(nums[j]);

                    anshika.add(sachin);
                    i++;
                    j--;

                     while(i<j && nums[i]==nums[i-1]) i++;
                     while(i<j && nums[j]==nums[j+1]) j--;
                }


                else if(sum>0) j--;
                else i++;
            }
        }


        return anshika;

    }
}