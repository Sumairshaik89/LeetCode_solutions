class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<long long> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        for (int i = 0; i < n; i++) {
            long long left = 1LL * nums[i] * i - prefix[i];
            long long right = (prefix[n] - prefix[i + 1]) - 1LL * nums[i] * (n - i - 1);
            ans.push_back(left + right);
        }
        return ans;
    }
};