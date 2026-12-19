class Solution {
public:
    int fun(string time){
        int h=stoi(time.substr(0,2));
        int m=stoi(time.substr(3,2));
        return h*60+m;
    }
    int findMinDifference(vector<string>& timePoints) {

        vector<int>v;
        int ans=INT_MAX;

        for(string s:timePoints){
            v.push_back(fun(s));
        }
        
        sort(v.begin(),v.end());

        for(int i=0;i<v.size()-1;i++){
            ans=min(ans,abs(v[i]-v[i+1]));
        }

        ans=min(ans,1440-v.back()+v.front());

        return ans;
    }
};