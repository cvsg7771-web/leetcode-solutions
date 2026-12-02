class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        unordered_map<int, vector<vector<int>>> mp;
        priority_queue<int,vector<int>,greater<int>> pq;
        for (auto x : points) {
            if (mp.find(x[0] * x[0] + x[1] * x[1]) == mp.end()) {
                pq.push(x[0] * x[0] + x[1] * x[1]);
            }
            mp[x[0] * x[0] + x[1] * x[1]].push_back(x);

            
        }
        vector<vector<int>> ans;
        while (ans.size()<k) {
            for (auto t : mp[pq.top()]) {
                ans.push_back(t);
            }
            pq.pop();
        }
        return ans;
    }
};