 #include<ext/pb_ds/assoc_container.hpp>      //importing header files

#include<ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
 using ordered_multiset=tree<int ,null_type,less_equal<int>,rb_tree_tag,tree_order_statistics_node_update>;
class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        ordered_multiset mp;

        int n=nums.size();
        vector<int>ans(n,0);
        for(int i=n-1;i>=0;i--)
        {
            mp.insert(nums[i]);
            ans[i]=mp.order_of_key(nums[i]);
        }
        return ans;
       
        
    }
};