class Solution {
public:
    int calPoints(vector<string>& operations) {
        int ans=0;
        stack<int> stk;
        for(auto i:operations){
            if(i=="C"){
                stk.pop();
            }
            else if(i=="D"){
                int k=stk.top()*2;
                stk.push(k);
            }
            else if(i=="+"){
                int f=stk.top();
                stk.pop();
                int s=stk.top();
                stk.push(f);
                stk.push(f+s);
            }
            else{
                int k=stoi(i);
                stk.push(k);
            }
        }
        while(!stk.empty()){
            ans+=stk.top();
            stk.pop();
        }
        return ans;
    }
};