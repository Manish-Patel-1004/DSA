class Solution {
public:
    int firstBadVersion(int n) {
        long int l=1,h=n;
        long int mid,ans=n;
        while(l<=h){
            mid=l+(h-l)/2;
            if(isBadVersion(mid)) {
                ans=mid;
                h=mid-1;
            } 
            else
                l=mid+1;
        }
        return ans;
        
    }
};