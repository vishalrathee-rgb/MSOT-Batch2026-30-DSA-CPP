class Solution {
public:
    int l_b(vector<int> & nums,  int t){
        int n = nums.size();
        int lo = 0, hi = n-1;
        while(lo<=hi){
            int m = lo + (hi-lo)/2;
            if(nums[m] >= t ) hi = m-1;
            else lo = m+1;
        }
        return lo;
    }
    int u_b(vector<int> & nums,  int t){
        int n = nums.size();
        int lo = 0, hi = n-1;
        while(lo<=hi){
            int m = lo + (hi-lo)/2;
            if(nums[m] <= t ) lo = m+1;
            else hi = m-1;
        }
        return lo;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        // int lbi = l_b(nums, target);
        // int ubi = u_b(nums, target);
        int lbi = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        int ubi = upper_bound(nums.begin(), nums.end(), target) - nums.begin();
        // element doesnt exist
        if(lbi == ubi) return {-1,-1};
        // ele does exist
        return {lbi, --ubi};
    }
};