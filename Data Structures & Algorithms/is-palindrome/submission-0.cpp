class Solution {
public:
    bool isPalindrome(string s) {
        string res = "";
        for(char& c:s)
        {
            if(isalpha(c))
            res+=tolower(c);
            else if(isdigit(c))
            res+=c;
        }
        int i=0;
        int len=res.length();
        while(i<len)
        {
            if(res[i] != res[len-i-1])
            return false;

            i++;
        }
        return true;
    }
};
