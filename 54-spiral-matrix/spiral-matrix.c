/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* spiralOrder(int** matrix, int matrixSize, int* matrixColSize, int* returnSize) {
    int n=matrixSize;
    int m=matrixColSize[0];
    int *ans=(int*)malloc(n*m*sizeof(int));
    int k=0;
    int top=0;
    int left=0;
    int right=m-1;
    int bottom=n-1;
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++){
            ans[k++]=matrix[top][i];
        }
        top++;
        for(int i=top;i<=bottom;i++){
            ans[k++]=matrix[i][right];
        }
        right--;
        if(top<=bottom){
            for(int i=right;i>=left;i--){
                ans[k++]=matrix[bottom][i];
            }
            bottom--;
        }
        if(left<=right){
            for(int i=bottom;i>=top;i--){
                ans[k++]=matrix[i][left];
            }
            left++;
        }
    }
    *returnSize=k;
    return ans;
}
