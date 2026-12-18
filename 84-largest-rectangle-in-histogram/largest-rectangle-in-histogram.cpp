class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        heights.push_back(-1);
        int n = heights.size(),maxArea = 0;
        for(int i = 0;i < n;i++){
            while(!st.empty() && heights[i] < heights[st.top()]){
                int h = heights[st.top()]; st.pop();
                int base = st.empty()?i: i-st.top()-1 ;
                maxArea = max(h*base,maxArea);
            }
            st.push(i);
        }
        return maxArea;
    }
};