class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        // vector<int>dp(n,1);
        // int ans=1;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<i;j++)
        //         if(f1(i-j))
        //         dp[i]=max(dp[i],dp[j]+1);
        //     ans=max(ans,dp[i]);
        // }
        // return ans;
        return (n+1)/2;
                    
    }
    // bool f1(int x){
    //     if(x<=1)return false;
    //     for(int i=2;i*i<=x;i++)
    //         if(x%i==0)
    //             return false;
    //     return true;
    // }
};