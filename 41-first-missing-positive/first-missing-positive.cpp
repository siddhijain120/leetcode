class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {

        int maxi = *max_element(nums.begin(), nums.end());
        unordered_set<int>st(nums.begin(), nums.end());
        vector<int>arr;
        for(int i = 1; i <= maxi; i++){
            if(!st.contains(i)){
                return i;
            }
        }
        return max(maxi+1, 1);
    }
};