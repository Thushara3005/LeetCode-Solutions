class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int pos=0,j=1;
        while(j<nums.size()){
            if(nums[pos]!=nums[j]){
                pos++;
                nums[pos]=nums[j];
            }
            j++;
        }
        return pos+1;
    }
};