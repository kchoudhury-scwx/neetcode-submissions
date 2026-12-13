class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int l=0;
       int r=0;
       int len=0;
       int max_len=0;
       vector<int> hash(256,-1);
       while(r<s.length())
       {
        if(hash[s[r]]!=-1)
        {
            if(hash[s[r]]>=l)
            l=hash[s[r]]+1;
        }
        len=r-l+1;
        max_len=max(max_len,len);
        hash[s[r]]=r;
        r++;
       }
       return max_len;
    }
};
