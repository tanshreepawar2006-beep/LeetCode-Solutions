class Solution {
public:
  bool searchInRow(vector<vector<int>>&mat,int tar,int row){
    int n = mat[0].size();
    int st=0, end=n-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(tar==mat[row][mid]){
            return true;
        }else if(tar>mat[row][mid]){
            st=mid+1;
        }else{
            end=mid-1;
        }
    }
    return false;
  }
//sR=startRow  eR=endRow  mR=midRow mat=matrix  tar= target




    bool searchMatrix(vector<vector<int>>& mat, int tar) {
        int m=mat.size() , n=mat[0].size();
        int sR=0,  eR=m-1;
        while(sR<=eR){
            int mR=sR+(eR-sR)/2;
            if(tar>=mat[mR][0] && tar<=mat[mR][n-1]){
                return searchInRow(mat,tar,mR);
            }else if(tar>mat[mR][n-1]){
                sR=mR+1;
            }else{
                eR=mR-1;
            }
        }
        return false;
    }
};