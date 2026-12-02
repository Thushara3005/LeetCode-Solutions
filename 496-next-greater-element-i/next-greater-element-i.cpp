class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            int j=0;
            while(nums1[i]!=nums2[j]){
                j++;
            }
            int idx=-1;
            j++;
            while(j<nums2.size()){
                if(nums1[i]<nums2[j]){
                    idx=j;
                    break;
                }
                j++;
            }
            if(idx==-1){
                ans.push_back(idx);
            }
            else{
                ans.push_back(nums2[idx]);
            }
        }
        return ans;
    }
};