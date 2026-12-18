class Solution {
public:
    int maxVowels(string s, int k) {
        queue<char> q;
        int ans=0, count=0;
        for(int i=0;i<s.size();i++){
            q.push(s[i]);
            if(s[i]=='a' || s[i]=='e'|| s[i]=='i' || s[i] =='o' || s[i]=='u'){
                count++;
            } 
            if(q.size()>k){
                char k=q.front();
                q.pop();
                if(k=='a' || k=='e'|| k=='i' || k=='o' || k=='u'){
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