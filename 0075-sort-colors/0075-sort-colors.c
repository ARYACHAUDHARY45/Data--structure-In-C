void sortColors(int* nums, int numsSize) {
    int left=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==0){
            int temp;
            temp=nums[i];
            nums[i]=nums[left];
            nums[left]=temp;
            left++;
       }
    }
    for(int i=0;i<numsSize;i++){
        if(nums[i]==1){
            int temp;
            temp=nums[i];
            nums[i]=nums[left];
            nums[left]=temp;
            left++;
       }
    }
    for(int i=0;i<numsSize;i++){
        if(nums[i]==2){
            int temp;
            temp=nums[i];
            nums[i]=nums[left];
            nums[left]=temp;
            left++;
       }
    }

    
}