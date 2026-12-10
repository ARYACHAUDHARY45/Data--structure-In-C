int majorityElement(int* nums, int numsSize) {
  int candidate=nums[0];
  int count=1;
  for(int i=0;i<numsSize-1;i++){
    if(count==0){
        candidate=nums[i+1];
    }
    if(candidate==nums[i+1]){
        count++;
    }
    else{
        count--;
    }
  
  }  
  return candidate;
}

