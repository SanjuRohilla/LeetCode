
class Solution {
public:
    int find(int i, vector<int>& parent) {
        if(i == parent[i]) return i;
        return parent[i] = find(parent[i], parent);
    }

    void Union(int i, int j, vector<int>& parent) {
        int i_p = find(i, parent);
        int j_p = find(j, parent);

        if(i_p != j_p) {
            parent[i_p] = j_p;
        }
    }

    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n = nums.size();

        vector<int> parent(n);
        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        
        vector<pair<int,int>> arr;

        for(int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }

        
        sort(arr.begin(), arr.end());

        
        for(int i = 1; i < n; i++) {
            if((long long)arr[i].first - arr[i-1].first <= limit) {
                 Union(arr[i].second, arr[i-1].second, parent);
                
            }
        }

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(i, parent)].push_back(i);
        }

        
        for(auto &it : mp) {
            vector<int>& indices = it.second;

            vector<int> values;

            for(int idx : indices) {
                values.push_back(nums[idx]);
            }

            sort(indices.begin(), indices.end());
            sort(values.begin(), values.end());

          
            for(int i = 0; i < indices.size(); i++) {
                nums[indices[i]] = values[i];
            }
        }

        return nums;
    }
};
