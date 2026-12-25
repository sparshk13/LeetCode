class Solution {
public:
    void dfs(vector<vector<int>>& land, int i, int j,
             int& r, int& c) {

        int n = land.size();
        int m = land[0].size();

        if(i < 0 || j < 0 || i >= n || j >= m ||
           land[i][j] == 0)
            return;

        land[i][j] = 0;

        r = max(r, i);
        c = max(c, j);

        dfs(land, i+1, j, r, c);
        dfs(land, i-1, j, r, c);
        dfs(land, i, j+1, r, c);
        dfs(land, i, j-1, r, c);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(land[i][j] == 1) {
                    int r = i, c = j;

                    dfs(land, i, j, r, c);

                    ans.push_back({i, j, r, c});
                }
            }
        }

        return ans;
    }
};