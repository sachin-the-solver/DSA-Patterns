class Solution {
    public int findKthLargest(int[] nums, int k) {
        PriorityQueue<Integer> sachin=new PriorityQueue();

        for(int x:nums){
            sachin.add(x);

            if(sachin.size()>k) sachin.poll();
        }

        return sachin.peek();
    }
}