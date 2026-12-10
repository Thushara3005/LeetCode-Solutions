class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1(nums1.begin(), nums1.end());
        for(int i:nums2){
            if(s1.find(i)!=s1.end()){
                return i;
            }
        }
        return -1;
    }
};