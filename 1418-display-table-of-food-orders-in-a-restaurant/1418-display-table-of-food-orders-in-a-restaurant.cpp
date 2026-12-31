class Solution {
public:
    vector<vector<string>> displayTable(vector<vector<string>>& orders) {
        vector<vector<string>>ans;
        set<string>food;
        map<int,map<string,int>>mp;
        vector<string>f;

        for(int i=0;i<orders.size();i++)
        {
            mp[stoi(orders[i][1])][orders[i][2]]++;
            food.insert(orders[i][2]);
        }

        f.push_back("Table");

        for(auto it:food)
        {
            f.push_back(it);
        }
        ans.push_back(f);

        for(auto it:mp)
        {
            vector<string>temp;

            temp.push_back(to_string(it.first));

            for(auto f:food)
            {
                if(it.second.find(f)!=it.second.end())
                {
                    temp.push_back(to_string(it.second[f]));

                }
                else
                {
                    temp.push_back("0");
                }
            }
            ans.push_back(temp);
        }
       

        return ans;
        
    }
};