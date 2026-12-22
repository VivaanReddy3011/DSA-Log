class Solution 
{
public:
    int minDeletion(string s, int k) 
    {
        unordered_map<char,int> m;

        for(char c:s)
            m[c]++;

        multimap<int,char> m1;

        for(auto p:m)
            m1.emplace(p.second,p.first);
        int l=m.size()-k;

        int su=0;
        int i=0;
        for(auto p:m1)
        {
            if(i>=l)
                break;
            su+=p.first;
            i++;
        }
        return su;
    }
};