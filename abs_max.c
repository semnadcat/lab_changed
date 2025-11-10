#include<stdlib.h>
#include "abs_max.h"
int abs_max(int size_arr, int arr[]){
	int maxi=(arr[0]);
	for(int i=1; i<size_arr; i++){
		if (abs(arr[i])>abs(maxi)){
			maxi=(arr[i]);
		}
	}
	return maxi;
}
