class Solution {
public:
    vector<string>res;
    void f(int start,int end,int n,string curr)
    {
        if(curr.length()==2*n)
        {
            res.push_back(curr);
            return;
        }
        if(start<n)
            f(start+1,end,n,curr+'(');
        if(end<start)
            f(start,end+1,n,curr+')');
    }
    vector<string> generateParenthesis(int n) 
    {
        f(0,0,n,"");
        return res;
    }
};
