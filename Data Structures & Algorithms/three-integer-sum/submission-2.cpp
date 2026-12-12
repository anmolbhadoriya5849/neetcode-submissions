class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        int n = nums.size();

        for(int i=0;i<n;i++){
            int j = i+1;
            int k = n-1;

            if(i!=0 && nums[i] == nums[i-1]) continue;

            if(nums[i] > 0) break;
            
            while(j < k){
                if(nums[j]+nums[k] == -(nums[i])){
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    while (j < k && nums[j] == nums[j - 1]) j++;
                    while (j < k && nums[k] == nums[k + 1]) k--;
                }
                else if(nums[j] + nums[k] > -(nums[i])){
                    k--;
                }
                else j++;
            }
        }

        return ans;
    }
};
