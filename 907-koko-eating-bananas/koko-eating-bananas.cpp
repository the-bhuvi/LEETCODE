class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int lt = 0,rt = 1e9+1; 
        while(lt+1 < rt){
            //cout << lt << " " << rt << endl;
            int mid = (lt+rt)/2;
            //cout <<"mid : "<< mid << endl;
            int hrs = find(piles,mid,h); 
            //cout <<"hrs : "<< hrs << endl;
            if(hrs <= h){
                rt = mid ;
            }else{
                lt = mid ;
            }
        }
        return rt;
    }
    int find(const vector<int>& a, int val, int h) {
    int tothrs = 0;
    for(int x : a) {
        tothrs += (x + (val-1))/ val;
        if(tothrs > h)
            return tothrs;
    } 
    return tothrs;
}
    
};