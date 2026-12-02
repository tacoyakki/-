#include<stdio.h>
#include<stdlib.h>
int cmp(const void* a, const void* b){
	return(*(int*)a - *(int*)b);
}

int main(){
  int arr[9];
  int sum = 0;
  int result_arr[7];
  int temp1, temp2;
  int id = 0;
  for(int i = 0; i < 9; i++){
    scanf("%d", &arr[i]);
    sum += arr[i];
  }
  for (int i = 0; i < 9; i++) {
    for (int j = i + 1; j < 9; j++) {
      if(sum - (arr[i] + arr[j]) == 100){
        temp1 = i;
        temp2 = j;
      }
    }
  }
  for(int i = 0; i < 9; i++){
    if(i == temp1 || i == temp2)
      continue;
    result_arr[id] = arr[i];
    id++;
  }
  qsort(result_arr, 7, sizeof(int), cmp);
  for(int i = 0; i < 7; i++){
    printf("%d\n", result_arr[i]);
  }
  return 0;
}