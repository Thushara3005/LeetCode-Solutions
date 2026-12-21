class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        for(int i:students){
            q.push(i);
        }
        int i=0, count=0;
        while(!q.empty() && count<q.size()){
            int x=q.front();
            q.pop();
            if(x!=sandwiches[i]){
                q.push(x);
                count++;
            }
            else{
                count=0;
                i++;
            }
        }
        return count;
    }
};