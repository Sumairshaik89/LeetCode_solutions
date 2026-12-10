class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        vector<int>zero_lost,one_lost,won,loss;
        map<int,int>mp_loss;
        for(int i=0;i<matches.size();i++){
            mp_loss[matches[i][0]];
            mp_loss[matches[i][1]]++;
            loss.push_back(matches[i][1]);
            won.push_back(matches[i][0]);
        }

        for(auto x:mp_loss){
            if(x.second==1){
                one_lost.push_back(x.first);
            }
            else if(x.second==0){
                zero_lost.push_back(x.first);
            }
        }

        

        vector<vector<int>> ans;
        
        sort(zero_lost.begin(),zero_lost.end());
        sort(one_lost.begin(),one_lost.end());

        ans.push_back(zero_lost);
        ans.push_back(one_lost);

        return ans;
    }
};