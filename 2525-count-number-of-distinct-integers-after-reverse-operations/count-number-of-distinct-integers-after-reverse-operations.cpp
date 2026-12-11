class Solution {
public:

    int reverse(int n){
        int sum=0;
        while(n!=0){
            int digit=n%10;
            sum=sum*10+digit;
            n/=10;
        }
        return sum;
    }

    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> s;
        for(int i:nums){
            int temp=i;
            int number=reverse(temp);
            s.insert(i);
            s.insert(number);
        }
        return s.size();
    }
};