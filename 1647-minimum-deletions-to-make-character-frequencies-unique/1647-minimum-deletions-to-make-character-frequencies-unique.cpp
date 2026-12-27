class Solution {
public:
    int minDeletions(string s) {
        map<char,int>mp;

        for(char ch:s){
            mp[ch]++;
        }

        vector<int>a;

        for(auto x:mp){
            a.push_back(x.second);
        }

        sort(a.begin(),a.end(),greater<int>());

        int ans=0;
        set<int>st;

        for(int freq:a){
            while(freq>0 && st.count(freq)){
                freq--;
                ans++;
            }

            st.insert(freq);
        }

        return ans;
    }
};