class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        if(nums.size() == 1) return nums;
        map<int,int> m;
        for(int i = 0 ; i<nums.size();i++){
            int cur = nums[i];
            m[cur]++;
            if(m[cur] > nums.size()/3 && find(ans.begin(),ans.end(),cur) == ans.end()){ans.push_back(cur);}
        }
        return ans;
    }
};