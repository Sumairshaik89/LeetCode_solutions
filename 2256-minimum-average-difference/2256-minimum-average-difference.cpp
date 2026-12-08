class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;

        for(int i=0;i<n;i++){
            sum+=nums[i];
        }

        long long ans=LLONG_MAX;
        int idx=0;

        long long left_sum=0,right_sum=0,left_avg=0,right_avg=0;
        for(int i=0;i<n;i++){
            left_sum+=nums[i];
            left_avg=left_sum/(i+1);

            right_sum=sum-left_sum;
            right_avg=(i==n-1)?0:right_sum/(n-i-1);

            long long x=(abs(left_avg-right_avg));

            if(ans>x){
                ans=x;
                idx=i;
            }

            left_avg=0;
            right_avg=0;
        }

    return idx;
    }
};