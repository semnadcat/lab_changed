#include "abs_min.h"
#include "abs_max.h"
#include "diff.h"
#include "sum.h"



int main(){
       	int programm_input;
	scanf("%d",&programm_input);
	int arr[100];
	int size_arr=0;
	for(int i=0; i<100 && scanf("%d",&arr[i])==1;i++){
		size_arr++;
	}
	switch(programm_input){
		case(0):
			printf("%d\n", abs_max(size_arr, arr));
			break;
		case(1):
			printf("%d\n", abs_min(size_arr, arr));
			break;
		case(2):
			printf("%d\n", diff(size_arr, arr));
			break;
		case(3):
			printf("%d\n", sum(size_arr, arr));
			break;
		default:
			printf("Данные некорректны\n");
	}
	return 0;
}
