
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty())
            return {};

        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> result;

        int layers = (min(m, n) + 1) / 2;

        for (int layer = 0; layer < layers; layer++) {

            for (int j = layer; j < n - layer; j++)
                result.push_back(matrix[layer][j]);

            for (int i = layer + 1; i < m - layer; i++)
                result.push_back(matrix[i][n - layer - 1]);

            if (m - layer - 1 > layer) {
                for (int j = n - layer - 2; j >= layer; j--)
                    result.push_back(matrix[m - layer - 1][j]);
            }

            if (n - layer - 1 > layer) {
                for (int i = m - layer - 2; i > layer; i--)
                    result.push_back(matrix[i][layer]);
            }
        }

        return result;
    }
};
