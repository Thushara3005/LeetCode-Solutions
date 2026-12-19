class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        int ans=0;
        int n=tickets.size();
        for(int i=0;i<n;i++){
            q.push(i);
        }
        while(!q.empty()){
            int x=q.front();
            q.pop();
            ans++;
            tickets[x]--;
            if(tickets[x]>0){
                q.push(x);
            }
            if(x==k && tickets[x]==0){
                return ans;
            }
        }
        return ans;
    }
};