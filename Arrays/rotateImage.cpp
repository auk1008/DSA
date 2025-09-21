#include <vector>
#include <iostream>
using namespace std;

class Solution
{
public:
   void transpose(vector<vector<int>> &matrix)
   {
      // we are dealing with a square matrix, 
      int n = matrix.size(); 
      int i, j;

      for (i = 0; i < n; i++)
      {
         for (j = i+1; j < n; j++)
         {  
            swap(matrix[i][j], matrix[j][i]); 
         }
      }
   }

   void rotate(vector<vector<int>> &matrix)
   {
      // take transpose
      this->transpose(matrix);

      // Now swap the columns of the transpose matrix
      int i = 0; 
      int n = matrix.size(); 
      int start_col = 0; 
      int end_col = n - 1;
      
      while (start_col < end_col) 
      { 
         for (int i=0; i < n; i++) { 
            swap(matrix[i][start_col], matrix[i][end_col]); 
         }
         start_col++; 
         end_col--; 
      }
   }

   static void displayMatrix(const vector<vector<int>> &matrix)
   {

      for (auto i : matrix)
      {
         for (auto j : i)
         {
            cout << j << ", ";
         }
         cout << endl;
      }
   }

};

int main()
{

   vector<vector<int>> m = {
       {1, 2, 3},
       {4, 5, 6},
       {7, 8, 9}};

   Solution::displayMatrix(m);

   Solution s;
   s.rotate(m);

   Solution::displayMatrix(m); 


   return 0;
}