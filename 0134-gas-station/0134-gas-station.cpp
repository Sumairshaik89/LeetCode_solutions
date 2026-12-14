class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        vector<int>ans;

        for(int i=0;i<gas.size();i++){
            int x=gas[i]-cost[i];
            ans.push_back(x);
        }

        int sum=0;
        int total=0;
        int start=0;

        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
            total+=ans[i];

            if(sum<0){
                start=i+1;
                sum=0;
            }
        }

        if(total<0){
        return -1;
        }

        return start;
    }
};