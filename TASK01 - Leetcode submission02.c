#include <stdio.h>

void moveZeroes(int nums[], int size){
    int i, j = 0; 

    for(i = 0 ; i < size ; i++){
        if(nums[i] != 0){
            nums[j] = nums[i];
            j++;
        }
    }

    while(j<size){
    	nums[j] = 0;
    	j++;
	}
}


int main(){
	
    int nums[] = {0, 2, 0, 0, 3, 10, 0, 9, 0, 4};
    int size = 10;
    int i;
    
    moveZeroes(nums, size);

    printf("Zeros Moved at Last:\n [");
    for(i = 0 ; i < size ; i++){
        printf("%d", nums[i]);
        if(i<size-1){
        	printf(", ");
		}
    }
    printf("]\n");

    return 0;
}

