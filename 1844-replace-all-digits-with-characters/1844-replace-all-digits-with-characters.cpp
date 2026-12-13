class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        string ans="";
        for(int i=0;i<n-1;i+=2){
            int x=int(s[i])+s[i+1];
            ans+=s[i];
            ans+=x-'0';
        }
        if(n%2!=0){
            ans+=s[n-1];
        }
        return ans;
    }
};