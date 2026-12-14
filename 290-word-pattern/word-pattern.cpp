class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> mp1;
        unordered_map<string,char> mp2;
        stringstream ss(s);
        string word;
        int i=0;
        while(ss>>word){
            if(i>=pattern.size()){
                return false;
            }
            char x=pattern[i];
            if(mp1.find(x)!=mp1.end() && mp1[x]!=word){
                return false;
            }
            if(mp2.find(word)!=mp2.end() && mp2[word]!=x){
                return false;
            }
            mp1[x]=word;
            mp2[word]=x;
            i++;
        }
        return i==pattern.size();
    }
};