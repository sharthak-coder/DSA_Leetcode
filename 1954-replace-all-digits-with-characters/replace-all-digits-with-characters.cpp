class Solution {
public:
    string replaceDigits(string s) {
        string dosa="";
        for(int i=0;i<s.length();i++)
        {
            if(i%2!=0) dosa+=s[i-1]+(s[i]-'0');
            else dosa+=(s[i]);
        }
        return dosa;
    }
};