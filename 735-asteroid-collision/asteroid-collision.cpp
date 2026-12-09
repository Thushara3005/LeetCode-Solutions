class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n=asteroids.size();
        stack<int> stk;
        vector<int> ans;
        for(int i=0;i<n;i++){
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
        while(!stk.empty()){
            ans.push_back(stk.top());
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};