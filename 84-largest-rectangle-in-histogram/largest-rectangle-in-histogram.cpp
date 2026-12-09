class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int maxi=0;
        stack<int> stk;
        for(int i=0;i<n;i++){
            while(!stk.empty() && heights[stk.top()] >heights[i]){
                int x=heights[stk.top()];
                stk.pop();
                int  width;
                if(stk.empty()){
                    width=i;
                }
                else{
                    width=i-stk.top()-1;
                }
                maxi=max(maxi, x*width);
            }
            stk.push(i);
        }
        while(!stk.empty()){
            int x=heights[stk.top()];
            stk.pop();
            int width;
            if(stk.empty()){
                width=n;
            }
            else{
                width=n-stk.top()-1;
            }
            maxi=max(maxi,x*width);
        }
        return maxi;
    }
};