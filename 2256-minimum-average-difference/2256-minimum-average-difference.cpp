class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int best = 1e9;
        long total = 0;
        for(auto& num: nums)
            total += num;

        long l = 0;
        long r = total;
        int n = nums.size();
        if(n == 1) return 0;

        int ret = 0;
        for(int i = 0; i<n;++i)
        {
            l += nums[i];   // has i + 1
            r -= nums[i];   // has n - (i+1)
            if(i < n-1)
            {
                if(abs(l/(i+1) - r/(n-1-i)) < best)
                {
                    best = min(best, (int) abs(l/(i+1) - r/(n-1-i)));
                    ret = i;
                }
            }
            else
            {
                if(abs(l/(i+1)) < best)
                {
                    best = min(best, (int) abs(l/(i+1)));
                    ret = i;
                }
            }
        }

        return ret;
    }
};