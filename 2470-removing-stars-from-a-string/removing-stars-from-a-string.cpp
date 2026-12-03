class Solution {
public:
    string removeStars(string s) {
        stack<char> stk;
        for(auto i:s){
            if(i!='*'){
                stk.push(i);
            }
            else{
                stk.pop();
            }
        }
        string ans="";
        while(!stk.empty()){
            ans+=stk.top();
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};