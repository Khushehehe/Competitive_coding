class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long ans= max(
            {abs(1LL *nums[0]*nums[n-1]),
            abs(1LL *nums[n-1]*nums[n-2]),
            abs(1LL *nums[0]*nums[1])});
        return ans*100000;

        // sort(nums.begin(), nums.end());
        // int left=0;
        // int right= nums.size()-1;
        // long long ans=1;
        // if(abs(nums[left])>abs(nums[right])){
        //     ans*= abs(nums[left]);
        //     left++;
        // }else{
        //     ans*= abs(nums[right]);
        //     right--;
        // }
        // if(abs(nums[left])>abs(nums[right])){
        //     ans*= abs(nums[left]);
        //     left++;
        // }else{
        //     ans*= abs(nums[right]);
        //     right--;
        // }
        // return abs(ans*100000);
    }
};