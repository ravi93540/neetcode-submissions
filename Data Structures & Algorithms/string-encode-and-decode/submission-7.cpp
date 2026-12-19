class Solution {
public:
    string encode(vector<string>& strs) {
        string ans = "";
        for(int i = 0; i < strs.size(); i++)
        {
            // Store the length + '#' right before the string
            ans = ans + to_string(strs[i].size()) + "#" + strs[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while(i < s.size())
        {
            // 1. Read the length digits until we hit '#'
            string lenStr = "";
            while(s[i] != '#')
            {
                lenStr = lenStr + s[i];
                i++;
            }
            int len = stoi(lenStr); // Convert length string to integer
            i++; // Skip past the '#' delimiter
            
            // 2. Your original inner loop, using 'len' instead of 'v[j]'
            string temp = "";
            for(int u = i; u < i + len; u++)
            {
                temp = temp + s[u];
            }
            res.push_back(temp);
            
            i = i + len; // Move 'i' to the start of the next encoded string
        }
        return res;
    }
};
