class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int tar) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int x = 0; x<n-3; x++){
            if(x>0 && nums[x] == nums[x-1]) continue;
            for(int i = x+1; i<n-2; i++){
                if(i>x+1 && nums[i] == nums[i-1]) continue;
                long long int j = i+1, k = n-1, newtar = 1ll*tar - nums[i] - nums[x];
                while(j<k){
                    long long int sum = nums[j] + nums[k];
                    if(sum == newtar){
                        ans.push_back({nums[x], nums[i], nums[j], nums[k]});
                        j++; k--;
                        // j and k ko new value pe pahunchao
                        while(j<k && nums[j] == nums[j-1])j++;
                        while(j<k && nums[k] == nums[k+1])k--;
                    }
                    else if(sum < newtar) j++;
                    else k--;
                }
            }
        }
        
        return ans;
    }
};