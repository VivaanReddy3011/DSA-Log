class Solution 
{
public:
    string removeDuplicateLetters(string s) 
    {
        int n=s.size();
        vector<int> m(26,-1);

        for(int i=0;i<n;i++)
            m[s[i]-'a']=i;

        stack<int> st;
        vector<bool> vi(26,false);

        for(int i=0;i<n;i++)
        {
            if(vi[s[i]-'a'])
                continue;
            while(!st.empty() && s[st.top()]>s[i] && m[s[st.top()]-'a']>i)
            {
                vi[s[st.top()]-'a']=false;
                st.pop();
            }
            st.push(i);
            vi[s[i]-'a']=true;
        }
        string s1="";
        while(!st.empty())
        {
            s1.push_back(s[st.top()]);
            st.pop();
        }
        
        reverse(s1.begin(),s1.end());
        return s1;
    }
};