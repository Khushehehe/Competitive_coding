class Solution {
public:
    // bool helper(int i, int j, bool flag, string s, string t, vector<vector<vector<int>>>& dp){
    //     if(i==s.size()){
    //         return true;
    //     }
    //     if(j==t.size() && i<s.size()){
    //         return false;
    //     }
    //     if(dp[i][j][flag]!=-1){
    //         return dp[i][j][flag];
    //     }
    //     if(s[i]==t[j]){
    //         dp[i][j][flag]= helper(i+1, j+1, flag, s, t, dp);
    //         return dp[i][j][flag];
    //     }else{
    //         bool notReplace= helper(i, j+1, flag, s, t, dp);
    //         if(!flag){
    //             bool replace= helper(i+1, j+1, true, s, t, dp);
    //             dp[i][j][flag]= replace || notReplace;
    //             return dp[i][j][flag];
    //         }
    //         dp[i][j][flag]= notReplace;
    //         return dp[i][j][flag];
    //     }
    // }
    bool canMakeSubsequence(string s, string t) {
        // vector<vector<vector<int>>> dp(s.size(),vector<vector<int>>(t.size(), vector<int>(2, -1)));
        // return helper(0, 0, false, s, t, dp);

        // if(s.size()>t.size()){
        //     return false;
        // }
        // map<char, vector<int>> mp;
        // for(int i=0;i<t.size();i++){
        //     mp[t[i]].push_back(i);
        // }
        // int i=0;
        // int j=0;
        // bool flag= false;
        // bool found= false;
        // while(i<s.size() && j<t.size()){
        //     if(s[i]==t[j]){
        //         i++;
        //         j++;
        //     }else{
        //         found= false;
        //         for(auto idx: mp[s[i]]){
        //             if(idx>j){
        //                 found= true;
        //                 break;
        //             }
        //         }
        //         if(found){
        //             j++;
        //         }else if(!flag && !found){
        //             flag= true;
        //             i++;
        //             j++;
        //         }else if(flag && !found){
        //             return false;
        //         }
        //     }
        // }
        // return i==s.size();
        int n = s.size();

        int dp0 = 0; // Matched without replacement
        int dp1 = 0; // Matched with at most one replacement

        for (char c : t) {
            int ndp0 = dp0;
            int ndp1 = dp1;

            // Match without replacement
            if (dp0 < n && s[dp0] == c) {
                ndp0 = max(ndp0, dp0 + 1);
            }

            // Match using the existing replacement state
            if (dp1 < n && s[dp1] == c) {
                ndp1 = max(ndp1, dp1 + 1);
            }

            // Use our one replacement
            if (dp0 < n) {
                ndp1 = max(ndp1, dp0 + 1);
            }

            dp0 = ndp0;
            dp1 = ndp1;
        }

        return dp1 == n;
    }
};