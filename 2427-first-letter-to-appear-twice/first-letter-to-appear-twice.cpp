class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char> k;
        char ans;
        for(int i:s){
            if(k.find(i)!=k.end()){
                ans=i;
                break;
            }
            else{
                k.insert(i);
            }
        }
        return ans;
    }
};