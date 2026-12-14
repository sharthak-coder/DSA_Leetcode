
class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1||numRows>=s.size()) return s;
        
        vector<string>cake(numRows);
        int row=0;
        int direction=1;
        for(int i=0;i<s.length();i++)
        {
            cake[row]+=s[i];
            if(row==0) direction=1;
            else if(row==numRows-1) direction=-1;
            row+=direction;
        }
        string dosa="";
        for(int i=0;i<numRows;i++)
            dosa+=cake[i];
        return dosa;
    }
};
