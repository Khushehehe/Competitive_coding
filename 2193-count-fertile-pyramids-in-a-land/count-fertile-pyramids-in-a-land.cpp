class Solution {
public:
    // int up(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp1){
    //     if(j<0 || j>=grid[0].size()){
    //         return 0;
    //     }  
    //     if(grid[i][j]==0){
    //         return 0;
    //     } 
    //     if(i==0){
    //         return 1;
    //     }
    //     if(dp1[i][j]!=-1){
    //         return dp1[i][j];
    //     } 
    //     int left= up(i-1, j-1, grid, dp1);
    //     int middle= up(i-1, j, grid, dp1);
    //     int right= up(i-1, j+1, grid, dp1);
    //     return dp1[i][j]= 1+min({left, middle, right});
    // }

    // int down(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp2){
    //     if(j < 0 || j >= grid[0].size()){
    //         return 0;
    //     } 
    //     if(grid[i][j] == 0){
    //         return 0;
    //     } 
    //     if(i == grid.size()-1){
    //         return 1;   
    //     } 
    //     if(dp2[i][j]!=-1){
    //         return dp2[i][j];
    //     }
    //     int left= down(i+1, j-1, grid, dp2);
    //     int middle= down(i+1, j, grid, dp2);
    //     int right= down(i+1, j+1, grid, dp2);
    //     return dp2[i][j]= 1+min({left, middle, right});
    // }
    int countPyramids(vector<vector<int>>& grid) {
        // int n= grid.size();
        // int m= grid[0].size();
        // vector<vector<int>> dp1(n, vector<int> (m, -1));
        // vector<vector<int>> dp2(n, vector<int> (m, -1));
        // int ans=0;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(grid[i][j]==1){
        //             ans+= up(i, j, grid, dp1)-1;
        //             ans+= down(i, j, grid, dp2)-1;         
        //         }
        //     }
        // }
        // return ans;

        int n= grid.size();
        int m= grid[0].size();
        vector<vector<int>> dp1(n, vector<int> (m, -1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    dp1[i][j]=0;
                }else if(i==0){
                    dp1[i][j]=1;
                }else{
                    int left=0;
                    int middle= dp1[i-1][j];
                    int right=0;
                    if(j>0){
                        left= dp1[i-1][j-1];
                    }
                    if(j<m-1){
                        right= dp1[i-1][j+1];
                    }
                    dp1[i][j]= 1+min({left, middle, right});
                }
            }
        }
        vector<vector<int>> dp2(n, vector<int> (m, -1));
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(grid[i][j]==0){
                    dp2[i][j]=0;
                }else if(i==n-1){
                    dp2[i][j]=1;
                }else{
                    int left=0;
                    int middle= dp2[i+1][j];
                    int right=0;
                    if(j>0){
                        left= dp2[i+1][j-1];
                    }
                    if(j<m-1){
                        right= dp2[i+1][j+1];
                    }
                    dp2[i][j]= 1+min({left, middle, right});
                }
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    ans+= dp1[i][j]-1;
                    ans+= dp2[i][j]-1;
                }
            }
        }
        return ans;
    }
};