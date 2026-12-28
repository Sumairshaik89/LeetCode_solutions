class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        int count=0;

        vector<int>diff(n+1,0);

        for(int i=0;i<n;i++) {
            if(lights[i]>0) {
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);

                diff[left]++;
                diff[right+1]--;
            }
        }

        int sum=0;

        for(int i=0;i<n;i++) {
            sum+=diff[i];
            diff[i]=sum;
        }

        for(int i=0;i<n;i++) {
            if(diff[i]==0) {
                count++;
                i+=2;
            }
        }

        return count;
    }
};