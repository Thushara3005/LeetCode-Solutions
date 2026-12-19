class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        int ans=0;
        for(int i:students){
            q.push(i);
        }
        int i=0;
        while(!q.empty() && ans<q.size()){
            int x=q.front();
            q.pop();
            if(x==sandwiches[i]){
                ans=0;
                i++;
            }
            else{
                ans++;
                q.push(x);
            }
        }
        return ans;
    }
};