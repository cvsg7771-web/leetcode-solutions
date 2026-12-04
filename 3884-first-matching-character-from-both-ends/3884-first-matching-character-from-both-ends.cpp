class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size()-1;
        int i=0;
        while(i<=n)
        {
            if(s[i]==s[n])
            {
                return i;
            }
            i++;
            n--;
        }
        return -1;
        
    }
};