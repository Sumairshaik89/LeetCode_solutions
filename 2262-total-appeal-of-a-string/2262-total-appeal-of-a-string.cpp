class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();

        long long sum=0;

        vector<int>v(26,-1);

        for(int i=0;i<n;i++){
           sum+=1LL*(i-v[s[i]-'a'])*(n-i);
            v[s[i]-'a']=i;
        }
        return sum;
    }
};