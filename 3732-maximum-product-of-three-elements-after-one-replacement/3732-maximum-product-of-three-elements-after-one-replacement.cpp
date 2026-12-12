class Solution {
    using ll = long long;
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        auto op1 = max((ll)nums[0]*nums[1]*1e5,(ll)nums[n-1]*nums[n-2]*1e5);
        auto op2 = max((ll)nums[0]*nums[1]*-1e5,(ll)nums[n-1]*nums[n-2]*-1e5);
        auto op3 = max((ll)nums[0]*nums[n-1]*-1e5,(ll)nums[0]*nums[n-1]*-1e5);
        return max(op3, max(op1,op2));
    }
};