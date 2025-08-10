class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int rows = matrix.size(), cols = matrix[0].size();
        int top = 0, bottom = rows - 1, left = 0, right = cols - 1;
        int total = rows * cols, count = 0;

        while (count < total) {
            // Top row
            for (int c = left; c <= right && count < total; c++)
                ans.push_back(matrix[top][c]), count++;
            top++;

            // Right column
            for (int r = top; r <= bottom && count < total; r++)
                ans.push_back(matrix[r][right]), count++;
            right--;

            // Bottom row
            for (int c = right; c >= left && count < total; c--)
                ans.push_back(matrix[bottom][c]), count++;
            bottom--;

            // Left column
            for (int r = bottom; r >= top && count < total; r--)
                ans.push_back(matrix[r][left]), count++;
            left++;
        }
        return ans;
    }
};
