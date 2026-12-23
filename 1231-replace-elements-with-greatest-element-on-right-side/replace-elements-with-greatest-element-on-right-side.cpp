class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        stack<int> stk;
        for(int i=n-1;i>=0;i--){
            int curr=arr[i];
            if(stk.empty()){
                arr[i]=-1;
            }
            else{
                arr[i]=stk.top();
            }
            while(!stk.empty() && stk.top()<curr){
                stk.pop();
            }
            if(!stk.empty() && curr>stk.top()){
                stk.push(curr);
            }
            if(stk.empty()){
                stk.push(curr);
            }
        }
        return arr;
    }
};