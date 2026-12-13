class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        int len=strs[0].size();
        int ind=0;
        while(ind<len)
        {
            char c=strs[0][ind];
            for(int i=1;i<strs.size();i++)
            {
                if(strs[i][ind]!=c)
                return strs[0].substr(0,ind);
            }
            ind++;
        }
        return strs[0];
    }
};