class Solution {
public:
    int maxArea(vector<int>& nums) {
        int i = 0;
        int j = nums.size() -1;

        int area = 0;

        while(i < j){
            int curr_area = min(nums[i], nums[j]) * (j-i);
            area = max(area, curr_area);
            if(nums[i] >= nums[j]){
                j--;
            }
            else i++;
        }

        return area;
    }
};
