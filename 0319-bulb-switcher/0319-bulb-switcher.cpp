class Solution {
public:
    int bulbSwitch(int n) {

        vector<int>a(n,0);

        for(int i=1;i * i<=n;i++) {
            a[i*i-1]=1;
        }

        int count=0;

        for(int i=0;i<n;i++){
            if(a[i]==1){
                count++;
            }
        }

        return count;
    }
};