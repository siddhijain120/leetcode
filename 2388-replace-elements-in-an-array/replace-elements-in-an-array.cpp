class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++){
            int op1 = operations[i][0];
            int op2 = operations[i][1];
            int idx = mp[op1];
            nums[idx] = op2;
            mp[op2] = idx;
            mp.erase(op1);
        }
        return nums;
    }
};