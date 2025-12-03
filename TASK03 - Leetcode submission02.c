#include <stdio.h>

int removeDuplicates(int nums[], int size){
	int i;
	int j=0;
	
    for(i=1 ; i<size ; i++){
        if(nums[i] != nums[j]){
        	j++;
        	nums[j] = nums[i];
        }
    }
        
	return j+1;
}


int main(){
    
    int i;
    int nums[3000] = {0,1,1,2,2,3,3,3,3,4,4,5,6,7,8,9,9,10};
    int count;
    
    count = removeDuplicates(nums, 18);
    
    printf("Number of Unique Elements in Array: %d\n", count);
    printf("Duplicates Removed!\n [");
    for(i=0; i<18; i++){
    	if(i == count){
    		printf("-- ");
		}
    	printf("%d", nums[i]);

    	if(i<17){
    		printf(", ");
		}
	}
	printf("]\n\n");
	
	return 0;
}
