class Solution {
public:
    int solve(int i, string & hamsters, bool prev, vector<vector<int>>& dp){
        int n= hamsters.size();
        if(i>=n){
            return 0;
        }
        if(dp[i][prev]!= -2){
            return dp[i][prev];
        }
        if(hamsters[i]=='H'){
            if(prev==true){
                return dp[i][prev]= solve(i+1, hamsters, false, dp);
            }
            if(i+1<n && hamsters[i+1]=='.'){
                int ans= solve(i+2, hamsters, true, dp);
                if(ans==-1){
                    return dp[i][prev]= -1;
                }
                return dp[i][prev]= 1+ans;
            }
            return dp[i][prev]= -1;
        }
        int place= solve(i+1, hamsters, true, dp);
        if(place!=-1){
            place++;
        }
        int skip= solve(i+1, hamsters, false, dp);
        if(place==-1){
            return dp[i][prev]= skip;
        }
        if(skip==-1){
            return dp[i][prev]= place;
        }
        return dp[i][prev]= min(place, skip);
    }
    int minimumBuckets(string hamsters) {
        int n= hamsters.size();
        vector<vector<int>> dp(n, vector<int>(2, -2));
        return solve(0, hamsters, false, dp);
    }
};