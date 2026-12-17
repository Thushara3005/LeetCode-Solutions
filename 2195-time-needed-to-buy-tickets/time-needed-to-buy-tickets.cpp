class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        int n=tickets.size();
        for(int i=0;i<n;i++){
            q.push(i);
        }
        int time=0;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            tickets[x]--;
            time++;
            if(tickets[x]>0){
                q.push(x);
            }
            if(x==k && tickets[x]==0){
                return time;
            }
        }
        return time;
    }
};