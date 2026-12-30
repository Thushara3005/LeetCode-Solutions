class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        int prev=0;
        for(int i=0;i<n;i++){
            prev+=nums[i];
        }
        int left=0;
        for(int i=0;i<n;i++){
            // suffix+=nums[i];
            // ans.push_back(abs(prev-suffix));
            // prev-=nums[i];
            int suffix=prev-left-nums[i];
            ans.push_back(abs(left-suffix));
            left+=nums[i];
        }
        return ans;
    }
};