class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>mp;
        for(int i=0;i<bulbs.size();i++)
        {
            if(mp.find(bulbs[i])!=mp.end())
            {
                mp.erase(bulbs[i]);
            }
            else
            {
                mp.insert(bulbs[i]);
            }
        }

        vector<int>ans;
        for(auto a:mp)
        {
            ans.push_back(a);

        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};