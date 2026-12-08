class Solution {
public:
    int search(vector<int>& A, int tar) {
        int str=0;
        int end=A.size()-1;

        while(str<=end){
            int mid= str + (end-str)/2;

            if(A[mid]==tar){
                return mid;
            }

            if(A[str]<=A[mid]){
                if(A[str]<=tar && tar<A[mid]){
                    end=mid - 1;
                }else{
                    str=mid+1;
                }
            }
                else if(A[mid]<tar && tar<=A[end]){
                    str= mid + 1;
                }else{
                    end = mid - 1;
                }
            }
            return -1;
        
        
        
        
    }
};