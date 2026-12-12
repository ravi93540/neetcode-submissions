class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
       vector<int> ans;
       int n=nums.size();
       for(int num:nums)
       ans.push_back(num);
       for(int num:nums)
       ans.push_back(num);
       return ans;

    }
};