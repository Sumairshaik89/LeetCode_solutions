class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

    unordered_map<int,int>mp;

    for(int i=0;i<nums.size();i++){
        mp[nums[i]]=i;
    }

    for(int j=0;j<operations.size();j++){
        int old_val=operations[j][0];
        int new_val=operations[j][1];
        
        int x=mp[old_val];

            if(nums[x]==old_val){
                nums[x]=new_val;
                mp.erase(old_val);
                mp[new_val]=x;
            }
        
       } 

       return nums;
    }
};