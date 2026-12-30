class Solution {
public:

    bool vowels(char s){
        if(s=='a' || s=='e' ||s=='i' || s=='o' || s=='u'){
            return true;
        }
        return false;
    }
    int maxVowels(string s, int k) {
        int sum=0;
        for(int i=0;i<k;i++){
            if(vowels(s[i])){
                sum++;
            }
        }
        int maxi=sum;
        for(int i=k;i<s.size();i++){
            if(vowels(s[i-k])){
                sum--;
            }
            if(vowels(s[i])){
                sum++;
            }
            maxi=max(maxi, sum);
        }
        return maxi;
    }
};