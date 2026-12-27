class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int i=0, j=m*n-1;
        while(i<=j){
            int mid=i+(j-i)/2;
            int r=mid/n, c=mid%n;
            if(matrix[r][c]>target)j=mid-1;
            else if(matrix[r][c]<target)i=mid+1;
            else return true;
        }
        return false;
    }
};
