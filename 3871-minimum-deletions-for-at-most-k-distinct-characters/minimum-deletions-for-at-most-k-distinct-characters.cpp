class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int ans = 0;
        for(char c : s){
            int idx = c-'a';
            freq[idx]++; 
        }
        sort(freq.begin(),freq.end(),greater<>());
        for(int i = 0 ; i< k;i++){
            ans+=freq[i];
        }
        
        return s.size()-ans;
    }
};