class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        int n=skill.size();

        sort(skill.begin(),skill.end());

        long long sum=skill[0]+skill[n-1];
        long long ans=0;

        int left=0;
        int right=n-1;

        while(left<right){
            long long temp=skill[left]+skill[right];

            if(temp!=sum){
                return -1;
            }
            ans+=1LL*skill[left]*skill[right];
            left++;
            right--;
        }
        return ans;
    }
};