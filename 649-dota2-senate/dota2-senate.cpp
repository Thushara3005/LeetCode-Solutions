class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> r,d;
        int n=senate.size();
        for(int i=0;i<senate.size();i++){
            if(senate[i]=='D'){
                d.push(i);
            }
            else{
                r.push(i);
            }
        }
        while(!r.empty() && !d.empty()){
            int a=d.front();
            d.pop();
            int b=r.front();
            r.pop();
            if(a<b){
                d.push(a+n);
            }
            else{
                r.push(b+n);
            }
        }
        return d.empty() ? "Radiant": "Dire";
    }
};