class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        if(mp.size()==k){
            return 0;
        }
        vector<int> v;
        for(auto &it: mp){
            v.push_back(it.second);
        }
        sort(v.begin(), v.end());
        int diff= v.size()-k;
        int ans=0;
        for(int i=0;i<diff;i++){
            ans+= v[i];
        }
        return ans;
    }
};