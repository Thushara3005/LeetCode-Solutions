class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for(int i=0;i<asteroids.size();i++){
            if(asteroids[i]>0){
                stk.push(asteroids[i]);
            }
            else{
                while(!stk.empty() && stk.top()>0 && stk.top()+asteroids[i]<0){
                    stk.pop();
                }
                if(stk.empty() || stk.top()<0){
                    stk.push(asteroids[i]);
                }
                if(stk.top()+asteroids[i]==0){
                    stk.pop();
                }
            }
        }
        vector<int> ans(stk.size());
        int i=stk.size()-1;
        while(!stk.empty()){
            ans[i]=stk.top();
            stk.pop();
            i--;
        }
        return ans;
    }
};