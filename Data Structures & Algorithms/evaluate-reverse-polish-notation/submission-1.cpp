class Solution {
public:
    int evalRPN(vector<string>& tokens) 
    {
        stack<int>st;
        for(int i=0;i<tokens.size();++i)
        {
            string s=tokens[i];
            if(!(s=="+"||s=="-"||s=="*"||s=="/"))
                st.push(stoi(s));
            else
            {
                int y=st.top();st.pop();
                int x=st.top();st.pop();
                if(s=="+")st.push(x+y);
                else if(s=="-")st.push(x-y);
                else if(s=="*")st.push(x*y);
                else st.push(x/y);
            }
        }    
        return st.top();
    }
};
