class Solution {
public:
    int fun(vector<int> &nums,int i,int sum,int target,vector<int> &dp)
    {
        if(sum==target)
        {
            return 1;
        }
        if(i>=nums.size()|| sum>target)
        return 0;
        if(dp[sum]!=-1)
        return dp[sum];
        int ans=0;
       for(int i=0;i<nums.size();i++)
       {
        ans+=fun(nums,i,sum+nums[i],target,dp);
       }
       return dp[sum]=ans;
    }
    int combinationSum4(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int> dp(target+1,-1);
        return fun(nums,0,0,target,dp);
    }
};