class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int n=nums.size();

       int max1=INT_MIN;
       int max2=INT_MIN;

       for(int i=0;i<n;i++){
            int x=abs(nums[i]);

            if(max1<x){
            max2=max1;
            max1=x;
            }

            else if(x>max2){
                max2=x;
            }
       }

       
        return 1LL*max1*max2*100000;
       
    }
};