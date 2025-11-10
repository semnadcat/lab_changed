#include "abs_max.h"
#include "abs_min.h"
#include "diff.h"
int diff(int size_arr, int arr[]){
	return abs_max(size_arr,arr)-abs_min(size_arr,arr);
}
