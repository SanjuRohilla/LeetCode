class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(land[i][j] == 1) {

                    if(i > 0 && land[i-1][j] == 1) continue;
                    if(j > 0 && land[i][j-1] == 1) continue;

                    int r = i;
                    int c = j;

                   
                    while(c < m && land[i][c] == 1) {
                        c++;
                    }

                    while(r < n && land[r][j] == 1) {
                        r++;
                    }

                    ans.push_back({i, j, r-1, c-1});
                }
            }
        }

        return ans;
    }
};