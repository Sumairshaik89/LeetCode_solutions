class Solution {
public:
    int getKth(int lo, int hi, int k) {
        vector<pair<int,int>> v;

        for(int i=lo;i<=hi;i++){
            int count=0;
            int x=i;
            while(x!=1){
                if(x%2==0){
                    x=x/2;
                }
                else{
                    x=3*x+1;
                }
                count++;
            }

            v.push_back({i,count});
        }

        sort(v.begin(),v.end(),[](auto &a,auto &b){

            if(a.second==b.second)
                return a.first<b.first;

            return a.second<b.second;
        });

        return v[k-1].first;
    }
};