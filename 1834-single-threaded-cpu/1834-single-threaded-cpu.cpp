class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n=tasks.size();
        vector<int>ans;

        vector<vector<int>>pt;
        for(int i=0;i<n;i++)
        {
            pt.push_back({tasks[i][0],tasks[i][1],i});
        }
        sort(pt.begin(),pt.end());
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
        int ind=0;
        long long curr=0;
        while(!pq.empty()||ind<n)
        {
            if(pq.empty()&&curr<pt[ind][0])
            {
                curr=pt[ind][0];
            }
            while(ind<n&&curr>=pt[ind][0])
            {
                pq.push({pt[ind][1],pt[ind][2]});
                ind++;
                
            }
            auto [a,b]=pq.top();
                ans.push_back(b);
                curr+=a;
                pq.pop();
        } 
        return ans;
        
    }
};