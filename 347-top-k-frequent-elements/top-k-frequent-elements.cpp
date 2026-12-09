class Solution {
public:
    static bool cust(pair<int, int>a, pair<int,int>b){
        return a.first>b.first;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i:nums){
            mp[i]++;
        }
        vector<pair<int,int>> v;
        for(auto i:mp){
            v.push_back({i.second, i.first});
        }
        vector<int> ans;
        sort(v.begin(), v.end(), cust);
        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};