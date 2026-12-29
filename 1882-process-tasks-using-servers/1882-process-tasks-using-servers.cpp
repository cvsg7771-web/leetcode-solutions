class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        vector<int> ans(tasks.size(), 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> avail;
        priority_queue<pair<long long, pair<int, int>>,
                       vector<pair<long long, pair<int, int>>>, greater<>>
            unavail;
        priority_queue<int, vector<int>, greater<int>> pq;

        for (int i = 0; i < servers.size(); i++) {
            avail.push({servers[i], i});
        }

        for(int i=0;i<tasks.size();i++)
        {
            while(!unavail.empty()&&unavail.top().first<=i)
            {
                auto [a,b]=unavail.top();
                avail.push(b);
                unavail.pop();
            }

            if(!avail.empty())
            {
                auto [a,b]=avail.top();
                avail.pop();
                unavail.push({tasks[i]+i,{a,b}});
                ans[i]=b;
            }
            else
            {
                auto [a,b]=unavail.top();
                unavail.pop();
                auto [c,d]=b;
                ans[i]=d;
                unavail.push({tasks[i]+a,b});


            }
        }
       
        return ans;
    }
};