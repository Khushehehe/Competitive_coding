class Solution {
public:
    int find(int left,int right,int target,vector<int> &nums){
        auto it= lower_bound(nums.begin()+left, nums.begin()+right+1, target);
        if(it==nums.begin()+right+1 || *it!=target){
            return -1;
        }
        return it-nums.begin();
    }
    int maxSelectedElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>> dp(n+1, vector<int> (2,-1));
        int result=1;
        for(int i=n-1;i>=0;i--){
            for(int inc=0;inc<2;inc++){
                int len=1;
                int currVal=nums[i]+inc;
                int x=find(i+1,n-1,currVal+1,nums);
                if(x!= -1){
                    len= max(len,1+ dp[x][0]);
                }
                x=find(i+1,n-1,currVal,nums);
                if(x!=-1){
                    len= max(len,1+ dp[x][1]);
                }
                dp[i][inc]=len;
                result=max(result,len);
            }
        }
        return result;
    }
};