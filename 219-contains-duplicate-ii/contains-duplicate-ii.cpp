class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<long long, int>mp;

        for(int i = 0; i < nums.size(); i++){
            if(mp.find(nums[i]) != mp.end()){
                int dist = abs(i-mp[nums[i]]);
                if(dist <= k) return true;
            }
            mp[nums[i]] = i;
        }
        return false;
    }
};