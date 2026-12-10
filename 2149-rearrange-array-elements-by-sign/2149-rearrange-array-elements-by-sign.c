/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* rearrangeArray(int* nums, int numsSize, int* returnSize) {
    int* returnArray = (int *)malloc(numsSize * sizeof(int));
    int pos=0;
    int neg=1;
    for(int i=0;i<numsSize;i++){
        if(nums[i] < 0){
            returnArray[neg]=nums[i];
            neg+=2;
        }
        else{
            returnArray[pos]=nums[i];
            pos+=2;
        }
    }
    *returnSize=numsSize;
    return returnArray;
}