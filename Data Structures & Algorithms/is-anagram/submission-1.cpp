class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        unordered_map<char,int > a;
        unordered_map<char,int > b;
        int x=s.length();
        int y=t.length();

        if(x!=y)
        {
            return false;
        }
        for(int i =0 ;i<x;i++)
        {
            a[s[i]]++;
            b[t[i]]++;
        }

        return a == b;

    }
};
