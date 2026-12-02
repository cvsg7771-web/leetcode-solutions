class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        unordered_map<int,vector<int>>mp;
        priority_queue<int,vector<int>,greater<int>>pq;

        for(int i=0;i<arr.size();i++)
        {
            if(mp.find(arr[i])==mp.end())
            {
                 pq.push(arr[i]);
            }
            mp[arr[i]].push_back(i);

           
        }

        vector<int>ans(arr.size(),-1);
        int i=0;
        while(!pq.empty())
        {
            for(int x:mp[pq.top()])
            {
                ans[x]=i+1;
            }
            i++;
            pq.pop();
        }
        return ans;

    }
};