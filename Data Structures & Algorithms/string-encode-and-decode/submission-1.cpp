class Solution {
public:

    string encode(vector<string>& str) 
    {
        int n=str.size();
        string s;
        for(string x:str)
        {
            s+=x;
            s+="/";
        }
        return s;
    }

    vector<string> decode(string s) 
    {
        vector<string>str;
        int n=s.size();
        for(int i=0;i<n;++i)
        {
            string x;
            while(i<n&&s[i]!='/')
            {
                x+=s[i];
                i++;
            }
            str.push_back(x);
        }
        return str;
    }
};
