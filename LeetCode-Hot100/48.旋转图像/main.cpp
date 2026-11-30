#include<iostream>
#include<vector>
using namespace std;

//题目:给定一个 n × n 的二维矩阵 matrix 表示一个图像。请你将图像顺时针旋转 90 度。
//你必须在 原地 旋转图像，这意味着你需要直接修改输入的二维矩阵。请不要 使用另一个矩阵来旋转图像。

//My First Answer:
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        auto new_matrix = matrix;
        int n = matrix.size();

        for(int i = 0;i < n;i++)
        {
            for(int j = 0;j < n;j++)
            {
                matrix[j][n - i - 1] = new_matrix[i][j];
            }
        }
    }
};

//题解：原地旋转
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n / 2; ++i) {
            for (int j = 0; j < (n + 1) / 2; ++j) {
                int temp = matrix[i][j];
                matrix[i][j] = matrix[n - j - 1][i];
                matrix[n - j - 1][i] = matrix[n - i - 1][n - j - 1];
                matrix[n - i - 1][n - j - 1] = matrix[j][n - i - 1];
                matrix[j][n - i - 1] = temp;
            }
        }
    }
};