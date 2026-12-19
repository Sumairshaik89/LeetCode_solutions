class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int n=arr.size();

        unordered_map<int,int>mp;

        for(int i:arr){
            mp[i]++;
        }

        vector<int>v;

        for(auto x:mp){
            v.push_back(x.second);
        }
        
        sort(v.begin(),v.end());

        int sum=0,count=0;

        for(int i=v.size()-1;i>=0;i--){
            sum+=v[i];
            count++;

            if(sum>=n/2){
                break;
            }
        }
        return count;
    }

};