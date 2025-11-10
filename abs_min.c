#include<stdlib.h>
#include "abs_min.h"
int abs_min(int size_arr, int arr[]){
	int mini=(arr[0]);
	for(int i=1; i<size_arr; i++){
		if (abs(arr[i])<abs(mini)){
			mini=(arr[i]);
		}
	}
	return mini;
}
