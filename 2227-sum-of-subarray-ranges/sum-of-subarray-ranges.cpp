class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            int l=nums[i],h=nums[i];
            for(int j=i+1;j<nums.size();j++)
            {
                if (nums[j] < l) l = nums[j];
                if (nums[j] > h) h = nums[j];
                ans+=(long long)h-l;
            }
        }
        return ans;
    }
};