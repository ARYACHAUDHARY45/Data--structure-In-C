void moveZeroes(int* nums, int numsSize) {
    int right = numsSize-1;
    int left=0;
    int count=0;
    while(left < numsSize-count){
    if(nums[left]==0 ){
        for(int i=left;i<numsSize-1;i++){
            nums[i]=nums[i+1];
        }
        nums[right]=0;
        count++;
    }
    else{
        left++;
    }
    }
    }
