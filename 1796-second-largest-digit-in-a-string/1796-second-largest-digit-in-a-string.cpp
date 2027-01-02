class Solution {
public:
    int secondHighest(string s) {
        int fl=-1;
        int sl=-1;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='0'&&s[i]<='9')
            {
                if(fl==-1)
                {
                    fl=i;
                }
                else if(s[i]>s[fl])
                {
                    sl=fl;
                    fl=i;
                }
               else if(s[i]<s[fl]&&(sl==-1||s[sl]<s[i]))
                {
                    sl=i;
                }
                
            }
        }

        if(sl==-1)
        return sl;

        return s[sl]-'0';
        
    }
};