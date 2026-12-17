class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<char> q;
        int rCount=0,dCount=0,rBan=0,dBan=0;
        for(auto i:senate){
            q.push(i);
            if(i=='D'){
                dCount++;
            }
            else{
                rCount++;
            }
        }
        while(rCount>0 && dCount>0){
            char x=q.front();
            q.pop();
            if(x=='R'){
                if(rBan>0){
                    rBan--;
                    rCount--;
                }
                else{
                    dBan++;
                    q.push(x);
                }
            }
            else{
                if(dBan>0){
                    dBan--;
                    dCount--;
                }
                else{
                    rBan++;
                    q.push(x);
                }
            }
        }
        return rCount>0 ? "Radiant" : "Dire";
    }
};