class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        vector<int>v(128,-1);
        int left=0,right=0;
        int size=0,maxi=0;
        while(right<s.size())
        {
            if(v[s[right]]>=left)
                left=v[s[right]]+1;
            v[s[right]]=right;
            maxi=max(maxi,right-left+1);
            right++;
        }    
        return maxi;
    }
};
