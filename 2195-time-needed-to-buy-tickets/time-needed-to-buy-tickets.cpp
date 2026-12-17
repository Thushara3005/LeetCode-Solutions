class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int n=tickets.size();
        queue<int> q;
        for(int i=0;i<tickets.size();i++){
            q.push(i);
        }
        int ans=0;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            ans++;
            tickets[x]--;
            if(tickets[x]>0){
                q.push(x);
            }
            if(k==x && tickets[x]==0){
                return ans;
            }
        }
        return ans;
    }
};