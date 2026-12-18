class Solution {
public:
    int solve(vector<int> nums,int st,int end,int n){
        vector<int> dp(n);
        dp[st] = nums[st]; dp[st+1] = max(nums[st],nums[st+1]);
        for(int i = st+2;i<end;i++){
            dp[i] = max(dp[i-1],nums[i]+dp[i-2]);
        }
        return dp[end-1];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0],nums[1]);
        return max(solve(nums,0,n-1,n),solve(nums,1,n,n));
    }
};