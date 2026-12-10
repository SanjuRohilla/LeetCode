class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        map<int,int> mp;
        for(int i = 0; i<nums.size();i++){
           mp[nums[i]] = i;
        }
        
        for(auto it: op){
            int idx = mp[it[0]];
            nums[idx]=it[1];
            mp[it[1]] = idx;
        }
        return nums;
    }
};