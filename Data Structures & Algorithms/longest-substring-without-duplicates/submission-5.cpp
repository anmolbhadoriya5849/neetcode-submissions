class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;

        int i = 0;
        int j=0;

        int maxi = 0;

        while(j < s.size()){
            mp[s[j]]++;
            if(mp[s[j]] > 1){
                maxi = max(maxi, j-i);
                while(mp[s[j]] > 1){
                    mp[s[i]]--;
                    i++;
                }
            }
            j++;
        }

        maxi = max(maxi, j-i);

        return maxi;
    }
};
