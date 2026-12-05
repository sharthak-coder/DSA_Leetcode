class Solution {
public:
    string resultingString(string s) {
        stack<char>dosa;
        for(int i=0;i<s.length();i++)
        {
            if(!dosa.empty() && (abs(dosa.top()-s[i])==1 || abs(dosa.top()-s[i])==25)) dosa.pop();
            else dosa.push(s[i]);
        }
        string idli="";
        while(!dosa.empty())
        {
            idli+=dosa.top();
            dosa.pop();
        }
        reverse(idli.begin(),idli.end());
        return idli;
    }
};