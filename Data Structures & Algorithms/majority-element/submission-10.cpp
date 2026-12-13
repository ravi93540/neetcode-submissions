class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt1=0;
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            if(cnt1==0)
            {
              ans=nums[i];
              cnt1=1;
            }
            else if(nums[i]==ans)
            {
                cnt1++;
            }
            else
            cnt1--;
        }
        return ans;
    }
};