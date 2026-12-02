class Solution {
public:
    string makeGood(string s) {
        stack<char>stk;
        for(auto i:s){
            if(!stk.empty() && tolower(i)==tolower(stk.top()) && stk.top()!=i){
                stk.pop();
            }
            else{
                stk.push(i);
            }
        }
        string ans="";
        while(!stk.empty()){
            ans+=stk.top();
            stk.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};