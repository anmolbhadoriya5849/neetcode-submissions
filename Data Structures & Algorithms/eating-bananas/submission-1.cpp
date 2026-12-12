class Solution {
public:

    bool solve(vector<int>& piles, int h, int t) {
        long long ans = 0;
        for (int i = 0; i < piles.size(); i++) {
            ans += (piles[i] + t - 1) / t; 
        }
        return ans <= h;
    }


    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = *max_element(piles.begin(), piles.end());
        int ans = INT_MAX;

        while(lo <= hi){
            int mid = lo + (hi - lo) / 2;

            if(solve(piles, h, mid)){
                ans = min(ans, mid);
                hi = mid-1;
            }
            else{
                lo = mid+1;
            }
        }

        return ans;
    }
};
