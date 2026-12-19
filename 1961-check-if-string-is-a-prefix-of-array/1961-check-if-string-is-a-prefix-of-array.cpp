class Solution 
{
public:
    bool isPrefixString(string s, vector<string>& words) 
    {
        string s1="";

        for(string s2:words)
        {
            s1+=s2;
            if(s1==s)
            {
                return true;
            }
        }
        return false;
    }
};