class Solution {
public:
    int rob(vector<int>& nums) {
        int N = nums.size();
        vector<int> dp(N);
        if(N==1) return nums[0];
        dp[0] = nums[0]; dp[1] = max(nums[1],nums[0]);
        for(int i = 2; i<N;i++){
            dp[i] = max(dp[i-1],nums[i]+dp[i-2]);
        }
        return dp[N-1];
    }
};