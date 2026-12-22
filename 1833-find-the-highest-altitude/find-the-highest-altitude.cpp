class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int ans=0;
        for(int i=0;i<gain.size();i++){
            if(i==0){
                gain[i]=gain[i]+0;
                ans=max(gain[i],ans);
            }
            else{
                gain[i]=gain[i]+gain[i-1];
                ans=max(ans,gain[i]);
            }
        }
        return ans;
    }
};