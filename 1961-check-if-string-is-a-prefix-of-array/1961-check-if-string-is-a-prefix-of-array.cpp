class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";

        for(string x:words){
            ans+=x;

        if(s==ans){
            return true;
        }

        if (ans.size()>s.size()){
                return false;
        }
        }


        return false;
        
    }
};