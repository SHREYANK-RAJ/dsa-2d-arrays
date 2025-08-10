#include <bits/stdc++.h>
using namespace std;

vector<int> wavePrint(const vector<vector<int>>& arr, int nRows, int mCols) {
    vector<int> ans(nRows * mCols); // preallocate space
    int idx = 0;

    for (int col = 0; col < mCols; col++) {
        if (col % 2 == 0) { // top to bottom
            for (int row = 0; row < nRows; row++) {
                ans[idx++] = arr[row][col];
            }
        } else { // bottom to top
            for (int row = nRows - 1; row >= 0; row--) {
                ans[idx++] = arr[row][col];
            }
        }
    }
    return ans;
}
