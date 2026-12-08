int findMaxConsecutiveOnes(int* nums, int numsSize) {
    int ans=0;
    int max=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==1) 
        {
            ans++;
            if(ans>max){
                max=ans;
            }
        }
        else{
            ans=0;
        }
    }
    return max;
}