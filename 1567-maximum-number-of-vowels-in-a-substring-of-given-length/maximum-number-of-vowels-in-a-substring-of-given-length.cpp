class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        queue<int> q;
        int ans=0,count=0;
        for(int i=0;i<n;i++){
            q.push(s[i]);
            if(s[i]=='a' || s[i]=='e' || s[i]=='o' || s[i] =='i' || s[i]=='u'){
                count++;
            }
            if(q.size()>k){
                char x=q.front();
                q.pop();
                if(x=='a' || x=='e' || x=='o' || x=='i' || x=='u'){
                    count--;
                }
            }
            if(q.size()==k){
                ans=max(ans,count);
            }
        }
        return ans;
    }
};