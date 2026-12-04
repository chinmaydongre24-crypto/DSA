class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix)
    {
        vector<vector<int>> arr;
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[0].size();j++)
            {
                if(matrix[i][j]==0)
                {
                    arr.push_back({i,j});
                }
            }
        }
        for(int k=0;k<arr.size();k++)
        {
            int i = arr[k][0];
            int j = arr[k][1];
            int up=i,dow=i,colup=j,coldow=j;
                            while(dow>=0)
                            {
                                matrix[dow--][j]=0;
                            }
                            while(up<matrix.size())
                            {
                                matrix[up++][j]=0;
                            }
                            while(colup<matrix[0].size())
                            {
                                matrix[i][colup++]=0;
                            }
                            while(coldow>=0)
                            {
                                matrix[i][coldow--]=0;
                            }
        }  
    }
};