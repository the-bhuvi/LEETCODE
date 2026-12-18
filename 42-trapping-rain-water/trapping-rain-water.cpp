class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int lt = 0 , rt = n-1, ltmax = 0,rtmax =0,tot = 0;
    
        while(lt < rt){
            ltmax = max(height[lt],ltmax);
            rtmax = max(height[rt],rtmax);
            if(rtmax < ltmax){
                tot += rtmax-height[rt];
                rt--;
            }else{
                tot+= ltmax-height[lt];
                lt++;
            }
        }
        return tot;

    }
};