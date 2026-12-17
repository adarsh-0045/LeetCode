class Solution {
    void rotate90Clockwise(vector<vector<int>>& mat) {
        int n = mat.size();
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                swap(mat[i][j], mat[j][i]);
            }
        }
        for (int i = 0; i < n; ++i) {
            reverse(mat[i].begin(), mat[i].end());
        }
    }

public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        for (int rot = 0; rot < 4; ++rot) {
            if (mat == target) {
                return true;
            }
            rotate90Clockwise(mat);
        }
        return false;
    }
};