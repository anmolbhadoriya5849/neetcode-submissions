class Solution {
public:
    int findMin(vector<int> &nums) {
        int lo = 0;
        int hi = nums.size() - 1;

        while(lo < hi){
            int mid = lo + (hi - lo) / 2;
            cout<<mid<<endl;

            if(nums[lo] <= nums[mid]){
                if(nums[lo] > nums[hi]){
                    lo = mid + 1;
                }
                else{
                    hi = mid;
                }
            }
            else{
                if(mid-1 >= 0 && nums[mid-1] < nums[mid]){
                    hi = mid-1;
                }
                else{
                    lo = mid;
                }
            }
        }

        return nums[lo];
    }
};
