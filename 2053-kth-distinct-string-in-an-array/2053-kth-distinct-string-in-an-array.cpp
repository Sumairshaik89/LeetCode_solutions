class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>ans;
        map<string,int>m;
        for(string &ch:arr){
            m[ch]++;
        }
        for(string &ch:arr){
            if(m[ch]==1){
                ans.push_back(ch);
            }
        }
        if(ans.size()<k){
            return "";
        }
        return ans[k-1];
    }
};