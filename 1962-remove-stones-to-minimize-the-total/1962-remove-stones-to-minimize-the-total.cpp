class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> pq;
        int ans = 0;
        for (int i = 0; i < piles.size(); i++) {
            pq.push(piles[i]);
            ans+=piles[i];
        }

        for (int i = 0; i < k; i++) {
            int temp=pq.top();
            pq.pop();
            pq.push(temp-(floor(temp/2)));
            ans-=floor(temp/2);
        }
       
        return ans;
    }
};