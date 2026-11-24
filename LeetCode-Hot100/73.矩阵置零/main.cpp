#include<iostream>
#include<vector>
using namespace std;

//题目:给定一个 m x n 的矩阵，如果一个元素为 0 ，则将其所在行和列的所有元素都设为 0 。请使用 原地 算法。

//My First Answer:
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int row_num = matrix.size();
        int line_num = matrix[0].size();
        vector<vector<int>> mp(row_num + 2,
            vector<int>(line_num + 2,0));
        vector<vector<int>> zero_arr;

        for(int row = 0;row < row_num;row++)
        {
            for(int line = 0;line < line_num;line++)
            {
                mp[row + 1][line + 1] = matrix[row][line];

                if(matrix[row][line] == 0)
                {
                    zero_arr.push_back({row + 1,line + 1});
                }
            }
        }

        for(int i = 0;i < zero_arr.size();i++)
        {
            int row = zero_arr[i][0];
            int line = zero_arr[i][1];

            mp[row - 1][line] = 0;
            mp[row + 1][line] = 0;
            mp[row][line - 1] = 0;
            mp[row][line + 1] = 0;
        }

        for(int row = 0;row < row_num;row++)
        {
            for(int line = 0;line < line_num;line++)
            {
                matrix[row][line] = mp[row + 1][line + 1];
            }
        }
    }
};

//解法1:标记数组
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> row(m), col(n);
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!matrix[i][j]) {
                    row[i] = col[j] = true;
                }
            }
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (row[i] || col[j]) {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};