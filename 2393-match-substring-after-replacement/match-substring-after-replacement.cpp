class Solution {
public:
    bool solve(string sub, string x, unordered_map<char, unordered_set<char>>& mp){
        for(int i=0;i<sub.size();i++){
            if(sub[i]!=x[i]){
                if(mp.count(sub[i]) && mp[sub[i]].count(x[i])){
                    sub[i]=x[i];
                }
            }
            if(sub[i]!=x[i]){
                return false;
            }
        }
        return sub==x;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int subSize= sub.size();
        int n= s.size();
        if(subSize>n){
            return false;
        }
        unordered_map<char, unordered_set<char>> mp;
        for(int i=0;i<mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        for(int i=0;i<=n-subSize;i++){
            if(solve(sub, s.substr(i, subSize), mp)){
                return true;
            }
            // if(sub[0]==s[i]){
            //     if(solve(sub, s.substr(i, subSize), mp)){
            //         return true;
            //     }
            // }else{
            //     if(mp.count(sub[0]) && mp[sub[0]].count(s[i])){
            //         if(solve(sub, s.substr(i, subSize), mp)){
            //             return true;
            //         }
            //     }
            // }
        }
        return false;
    }
};