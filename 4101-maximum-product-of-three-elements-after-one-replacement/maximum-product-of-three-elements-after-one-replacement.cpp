class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int left=0;
        int right= nums.size()-1;
        long long ans=1;
        if(abs(nums[left])>abs(nums[right])){
            ans*= abs(nums[left]);
            left++;
        }else{
            ans*= abs(nums[right]);
            right--;
        }
        if(abs(nums[left])>abs(nums[right])){
            ans*= abs(nums[left]);
            left++;
        }else{
            ans*= abs(nums[right]);
            right--;
        }
        return abs(ans*100000);
    }
};