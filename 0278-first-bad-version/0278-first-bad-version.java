/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int l=0;
        int h=n;

        while(h-l>1){
            int mid=l+(h-l)/2;

            if(isBadVersion(mid)) h=mid;
            else l=mid;
        }


        return h;
    }
}