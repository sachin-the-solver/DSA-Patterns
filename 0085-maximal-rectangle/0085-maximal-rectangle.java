class Solution {

    public ArrayList<Integer> nsl(int [] heights){
        ArrayList<Integer> left = new ArrayList<> ();
        Stack <Integer> stack = new Stack <> ();
        for(int i = 0; i<heights.length; i++){
            while(!stack.isEmpty() && heights[stack.peek()] >= heights[i]){
                stack.pop();
            }
            if(stack.isEmpty()) left.add(-1);
            else{
                left.add(stack.peek());
            }
            stack.push(i);
        }
        return left;
    }

    public ArrayList<Integer> nsr(int [] heights){
        Stack <Integer> st = new Stack<> ();
        ArrayList<Integer> right = new ArrayList <> ();
        for(int i = heights.length-1; i>=0; i--){
            while(!st.isEmpty() && heights[st.peek()] >= heights[i]){
                st.pop();
            } 

            if(st.isEmpty()) right.add(heights.length);
            
            else{
            right.add(st.peek());
        }
        st.push(i);
    }
        Collections.reverse(right);
        return right;
    }
    public int largestRectangleArea(int[] heights) {
        ArrayList <Integer> left = nsl(heights);
        ArrayList<Integer> right = nsr(heights);
        int maxArea = 0;
        for(int i = 0; i<heights.length; i++){
            
            int width = right.get(i) - left.get(i) - 1;
            int area = heights[i] * width;
            maxArea = Math.max(maxArea , area);
            
        }
        return maxArea;
    }
    public int maximalRectangle(char[][] matrix) {

        int row=matrix.length;
        int col=matrix[0].length;

        int[][] mat=new int[row][col];

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                mat[i][j]=matrix[i][j]-'0';
            }
        }

        for(int j=0;j<col;j++){
            for(int i=1;i<row;i++){
                if(mat[i][j]==0) continue;
                else mat[i][j]+=mat[i-1][j];
            }
        }

        int ans=0;
        for(int i=0;i<row;i++){
            ans=Math.max(largestRectangleArea(mat[i]),ans);
        }

        return ans;
    }
}