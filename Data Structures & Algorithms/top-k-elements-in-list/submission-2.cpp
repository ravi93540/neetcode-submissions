class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       map<int,int> mp;
       for(int num:nums)
       mp[num]++;
       priority_queue<pair<int,int>> pq;
       for(auto it:mp)
       {
        cout<<it.second<<it.first<<endl;
        pq.push({it.second,it.first});
       }
       vector<int> v;
       while(k--)
       {
        if(!pq.empty())
        {
            //cout<<pq.top().second;
            v.push_back(pq.top().second);
            pq.pop();
            
        }
       }
    return v;
    }
};
