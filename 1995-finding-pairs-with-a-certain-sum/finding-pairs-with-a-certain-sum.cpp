class FindSumPairs {
    private:
    map<int,int>  mp1,mp2;
    vector<int> nums1,nums2;
public:

    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        
        this->nums1 = nums1;
        this->nums2 = nums2;
        for(int x :nums1){
            mp1[x]++;
        }
        for(int y : nums2){
            mp2[y]++;
        }
        
    }
    
    void add(int i, int val) {
        mp2[nums2[i]]--;
        nums2[i] += val;
        mp2[nums2[i]]++;
        return ;
    }
    
    int count(int tot) {
        int ans = 0;
        for(auto& [val,cnt] :mp1){
            ans += (mp2[tot-val] * cnt);
        }
        return ans;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */