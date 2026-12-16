class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int>l(n,1),r(n,1);
        for(int i=1;i<n;i++)
            if(nums[i]>=nums[i-1])
                l[i]=l[i-1]+1;
        for(int i=n-2;i>=0;i--)
            if(nums[i]<=nums[i+1])
                r[i]=r[i+1]+1;
        int ans=min(ranges::max(l)+1,n);
        for(int i=1;i<=n-2;i++)
            if(nums[i-1]<=nums[i+1])
                ans=max(ans,l[i-1]+1+r[i+1]);
        return ans;
    }
};