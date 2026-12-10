class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        unordered_set<int> s1(nums1.begin(),nums1.end());
        unordered_set<int> s2(nums2.begin(),nums2.end());
        unordered_set<int> s3(nums3.begin(),nums3.end());
        unordered_set<int> ans;
        for(int i:s1){
            if(s2.find(i)!=s2.end() || s3.find(i)!=s3.end()){
                ans.insert(i);
            }
        }
        for(int i:s2){
            if(s1.find(i)!=s1.end() || s3.find(i)!=s3.end()){
                ans.insert(i);
            }
        }
        return vector<int>(ans.begin(),ans.end());
    }
};